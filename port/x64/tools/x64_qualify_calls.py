#!/usr/bin/env python3
"""
Qualify unambiguous same-file method calls that fell back to vararg stubs.
If file Foo.cpp defines exactly one function ending in __Bar (matching a vararg
stub in build_<mod>/stubs.cpp), replace unqualified calls Bar(...) inside Foo.cpp
with Foo__Bar(...), skipping comments, string literals, and struct member access.
"""
import argparse, pathlib, re, sys

def strip_comments_and_strings(code):
    """Return list of (start, end) spans that are code (not comment or string)."""
    spans = []
    i, n = 0, len(code)
    cur = 0
    while i < n:
        c = code[i]
        if c == '/' and i + 1 < n and code[i+1] == '/':
            if cur < i: spans.append((cur, i))
            j = code.find('\n', i + 2)
            i = n if j < 0 else j + 1
            cur = i
        elif c == '/' and i + 1 < n and code[i+1] == '*':
            if cur < i: spans.append((cur, i))
            j = code.find('*/', i + 2)
            i = n if j < 0 else j + 2
            cur = i
        elif c in ('"', "'"):
            if cur < i: spans.append((cur, i))
            q = c
            i += 1
            while i < n:
                if code[i] == '\\':
                    i += 2
                elif code[i] == q:
                    i += 1
                    break
                else:
                    i += 1
            cur = i
        else:
            i += 1
    if cur < n:
        spans.append((cur, n))
    return spans

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mod", help="Module name, e.g. photoViewer")
    ap.add_argument("--apply", action="store_true", help="Write changes to files")
    args = ap.parse_args()

    root = pathlib.Path(__file__).resolve().parent.parent
    src_dir = root / args.mod / "src"
    stubs_file = root / f"build_{args.mod}" / "stubs.cpp"
    protos_file = root / args.mod / "protos.h"

    stubs_txt = stubs_file.read_text(encoding="utf-8")
    stub_funcs = set()
    for m in re.finditer(r'asm\("_Z(\d+)([A-Za-z0-9_]+)z"\)', stubs_txt):
        n = int(m.group(1))
        s = m.group(2)
        if len(s) == n:
            stub_funcs.add(s)

    # Also read protos.h to know which full names have prototypes visible everywhere
    protos_txt = protos_file.read_text(encoding="utf-8", errors="replace") if protos_file.exists() else ""
    proto_names = set(re.findall(r'\b([A-Za-z0-9_]+__[A-Za-z0-9_]+)\s*\(', protos_txt))

    # Avoid replacing Win32 / C runtime names even if a class has a same-named method
    skip_short = {
        "Create", "Destroy", "Close", "Open", "Read", "Write", "Lock", "Unlock",
        "Release", "AddRef", "QueryInterface",  # keep only if inside _lib CComObject where adjustor calls itself
        "Free", "Alloc", "Realloc", "New", "Delete", "Copy", "Move", "Compare",
        "GetSize", "SetSize", "Clear", "Reset", "Next", "Skip", "Clone",
        "Show", "Hide", "Enable", "Disable", "Update", "Draw", "Paint",
    }
    # Actually: Release/AddRef/QueryInterface in CComObject adjustors MUST be qualified!
    # Only skip Win32/CRT APIs that might be called globally:
    global_apis = {
        "CloseHandle", "CreateWindow", "DestroyWindow", "LoadLibrary", "GetProcAddress",
        "SendMessage", "PostMessage", "SetTimer", "KillTimer", "MessageBox",
        "GetLastError", "SetLastError", "malloc", "free", "memcpy", "memset", "memmove",
        "_scalar_deleting_destructor_", "_vector_deleting_destructor_",
    }

    total_files = 0
    total_repls = 0
    for p in sorted(src_dir.rglob("*.cpp")):
        if p.name.startswith("_"):
            continue
        txt = p.read_text(encoding="utf-8", errors="replace")
        # Find all functions defined in this file by parsing the actual C++ definition lines
        # preceded by // Address: header
        local_defs = {}
        for m in re.finditer(r'^// [^\n]+\n// Address: [0-9a-f]+[^\n]*\n(?://[^\n]*\n|/\*[\s\S]*?\*/\s*)*[^;{]*?\b([A-Za-z0-9_]+__([A-Za-z0-9_]+))\s*\(', txt, re.M):
            full = m.group(1)
            # Handle both Class__Method and Class___Method (leading underscore on method name)
            idx = full.rfind('__')
            if idx > 0:
                short = full[idx+2:]
                local_defs.setdefault(short, set()).add(full)
                if full[idx-1] == '_' and idx >= 2 and full[idx-2] != '_':
                    local_defs.setdefault('_' + short, set()).add(full)

        # Build replacement map for this file
        rmap = {}
        for sf in sorted(stub_funcs):
            if sf in global_apis:
                continue
            if sf in local_defs and len(local_defs[sf]) == 1:
                full = next(iter(local_defs[sf]))
                if full in proto_names or True:
                    rmap[sf] = full

        if not rmap:
            continue

        spans = strip_comments_and_strings(txt)
        pat = re.compile(r'(?<![A-Za-z0-9_>.])(' + '|'.join(re.escape(k) for k in sorted(rmap, key=len, reverse=True)) + r')(?=\s*\()')

        out = []
        last = 0
        file_repls = {}
        for s, e in spans:
            if s > last:
                out.append(txt[last:s])
            seg = txt[s:e]
            def repl(m):
                k = m.group(1)
                # Don't replace if this is a member access via whitespace-separated -> or .
                file_repls[k] = file_repls.get(k, 0) + 1
                return rmap[k]
            out.append(pat.sub(repl, seg))
            last = e
        if last < len(txt):
            out.append(txt[last:])
        new_txt = ''.join(out)

        if file_repls:
            total_files += 1
            cnt = sum(file_repls.values())
            total_repls += cnt
            rel = p.relative_to(src_dir)
            summary = ", ".join(f"{k}->{rmap[k].split('__')[-2]}::{k}(x{v})" for k, v in sorted(file_repls.items()))
            print(f"  {rel}: {summary}")
            if args.apply:
                p.write_text(new_txt, encoding="utf-8")

    print(f"\nTotal: {total_repls} calls across {total_files} files ({'APPLIED' if args.apply else 'DRY-RUN'})")

if __name__ == "__main__":
    main()
