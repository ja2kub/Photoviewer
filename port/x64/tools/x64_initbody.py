"""Przywraca ciała funkcji _dynamic_initializer_for_* z dekompilacji.

Dopasowuje po symbolu (ogon nazwy) i wkleja cialo z decompiled/x64/<mod>.
Czysci kwalifikatory ATL/WTL, usuwa koncowe "return;", wcina o dwa spacje.

Uzycie: python x64_initbody.py <nazwa_modulu> <plik.cpp> [--apply]
"""
import os, re, sys

X64 = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(os.path.dirname(X64))


def bodies(text):
    """{ogon_nazwy: cialo} dla definicji zawierajacych _dynamic_initializer_for_."""
    out = {}
    for m in re.finditer(r"_dynamic_initializer_for_[A-Za-z0-9_]*", text):
        i = m.end()
        # poczatek ciala: pierwszy "{" po nazwie (poza komentarzami)
        j = text.find("{", i)
        if j < 0:
            continue
        if "/*" in text[i:j] or "//" in text[i:j]:
            continue
        depth, k = 0, j
        while k < len(text):
            if text[k] == "{":
                depth += 1
            elif text[k] == "}":
                depth -= 1
                if depth == 0:
                    break
            k += 1
        key = m.group(0)
        body = text[j + 1:k]
        if body.strip() and key not in out:
            out[key] = body
    return out


def clean(body):
    b = body
    b = re.sub(r"(ATL|WTL)::([A-Za-z_]\w*)::([A-Za-z_]\w*)", r"\1__\2__\3", b)
    b = re.sub(r"(ATL|WTL)::([A-Za-z_]\w*)", r"\1__\2", b)
    b = re.sub(r"(?<!__)CComCriticalSection::Init", "ATL__CComCriticalSection__Init", b)
    b = re.sub(r"\breturn;\s*$", "", b.strip())
    b = re.sub(r"\bthis\b", "self", b)
    lines = [l.rstrip() for l in b.splitlines()]
    while lines and not lines[0].strip():
        lines.pop(0)
    while lines and not lines[-1].strip():
        lines.pop()
    return "\n".join("  " + l if l.strip() else "" for l in lines)


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 1
    name, rel = sys.argv[1], sys.argv[2].replace("\\", "/")
    apply = "--apply" in sys.argv
    mod = None
    for d in os.listdir(X64):
        if d.lower() == name.lower() and os.path.isdir(os.path.join(X64, d)):
            mod = os.path.join(X64, d)
    if not mod:
        raise SystemExit("brak modulu " + name)
    dec = os.path.join(ROOT, "decompiled", "x64", name, "src", rel)
    srcp = os.path.join(mod, "src", rel)
    dec_b = bodies(open(dec, encoding="utf-8", errors="replace").read())
    text = open(srcp, encoding="utf-8", errors="replace").read()
    used = set()
    changed = 0

    def repl(m):
        nonlocal changed
        key = m.group(1)
        if key in dec_b and key not in used:
            used.add(key)
            changed += 1
            return m.group(0)[:m.start(2) - m.start(0)] + "{\n" + clean(dec_b[key]) + "\n}"
        return m.group(0)

    pat = re.compile(r"((_dynamic_initializer_for_[A-Za-z0-9_]*)\s*\([^)]*\)\s*)(\{\s*\})")
    def repl2(m):
        nonlocal changed
        key = m.group(2)
        if key in dec_b and key not in used:
            used.add(key)
            changed += 1
            return m.group(1) + "{\n" + clean(dec_b[key]) + "\n}"
        return m.group(0)

    text2 = pat.sub(repl2, text)
    print("%s: cial %d (w dekompilacji %d)" % (rel, changed, len(dec_b)))
    if apply and text2 != text:
        open(srcp, "w", encoding="utf-8", newline="\n").write(text2)
    return 0


if __name__ == "__main__":
    sys.exit(main())