"""Przywraca wylaczone funkcje z _disabled.txt dla modulu x64.

Kopiuje pliki zawierajace stuby z decompiled/x64/<mod> do _single/,
przepuszcza raz przez pipeline transformacji, a nastepnie wkleja TYLKO ciala
wylaczonych funkcji (dopasowane po // Address:) do modulu.
"""
import os, re, shutil, subprocess, sys

X64 = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(os.path.dirname(X64))
TOOLS = os.path.join(X64, "tools")
WORK = os.path.join(X64, "_single")
HEADERS = ("types.h", "compat.h", "types_base.h", "autotypes.h", "protos.h", "autoext.h")

PAT_VCALL = re.compile(r"\(\*self->vftable->(_o__purecall_0x[0-9a-fA-F]+)\)\(\)")
PAT_SCAST = re.compile(r"\(\s*([A-Za-z_]\w*)\s*\n?\s*\)(0x[0-9a-fA-F]+)")
PAT_VSLOT = re.compile(r"\(\*(\w+(?:->\w+)*)->vftable->(\w+)\)\(")
PAT_ARRCAST = re.compile(r"\(\s*([A-Za-z_]\w*)\s*\n?\s*\[8\]\)0x0")
PAT_PAD = re.compile(r"(?m)^(\s*)([A-Za-z_]\w*(?:->\w+|\.\w+)*)\.pad_0x0 = (.*);$")


def py(script, *args):
    r = subprocess.run([sys.executable, os.path.join(TOOLS, script)] + list(args),
                       capture_output=True, text=True, errors="ignore")
    out = (r.stdout + r.stderr).strip().splitlines()
    print("  %-18s %s" % (script, (out[-1] if out else "")[:140]))
    return r.returncode


def split_blocks(txt):
    parts = re.split(r"(?=^// =+\r?\n// )", txt, flags=re.M)
    return parts


def block_addr(blk):
    m = re.search(r"^// Address:\s*([0-9a-fA-F]+)", blk, re.M)
    return m.group(1).lower() if m else None


def extract_body(blk):
    # Find opening '{' of function body (outside comments)
    i = 0
    n = len(blk)
    while i < n:
        if blk[i:i+2] == "//":
            i = blk.find("\n", i)
            if i < 0:
                return None
        elif blk[i:i+2] == "/*":
            i = blk.find("*/", i + 2)
            if i < 0:
                return None
            i += 2
        elif blk[i] == "{":
            return blk[i:]
        else:
            i += 1
    return None


def normalize_file(path):
    t = open(path, encoding="utf-8", errors="replace").read()
    t2 = PAT_VCALL.sub(lambda m: "((void (__cdecl *)(void))self->vftable->" + m.group(1) + ")()", t)
    t3 = PAT_SCAST.sub(lambda m: "GhidraCast<" + m.group(1) + ">(" + m.group(2) + ")", t2)
    t4 = PAT_VSLOT.sub(lambda m: "((code)" + m.group(1) + "->vftable->" + m.group(2) + ")(", t3)
    t5 = PAT_ARRCAST.sub(lambda m: "((" + m.group(1) + " *)0x0)", t4)
    t6 = PAT_PAD.sub(lambda m: m.group(1) + "*(undefined8 *)" + m.group(2) + ".pad_0x0 = " + m.group(3) + ";", t5)
    if t6 != t:
        open(path, "w", encoding="utf-8", newline="\n").write(t6)


def main():
    mod_name = sys.argv[1] if len(sys.argv) > 1 else "photoViewer"
    apply = "--apply" in sys.argv
    mod = os.path.join(X64, mod_name)
    dec_base = os.path.join(ROOT, "decompiled", "x64")
    dec = next(os.path.join(dec_base, d) for d in os.listdir(dec_base) if d.lower() == mod_name.lower())

    dis_path = os.path.join(mod, "_disabled.txt")
    entries = [l.strip().split(": ", 1) for l in open(dis_path, encoding="utf-8") if l.strip()]
    files = sorted({rel.replace("\\", "/") for rel, _ in entries})
    print("Przygotowanie %d plikow (%d funkcji) w _single/" % (len(files), len(entries)))

    if os.path.isdir(WORK):
        shutil.rmtree(WORK)
    os.makedirs(os.path.join(WORK, "src"), exist_ok=True)
    for h in HEADERS:
        p = os.path.join(mod, h)
        if os.path.exists(p):
            shutil.copy2(p, os.path.join(WORK, h))
    for rel in files:
        # rel starts with "src/"
        sub = rel[4:] if rel.startswith("src/") else rel
        src_d = os.path.join(dec, "src", sub)
        dst_w = os.path.join(WORK, "src", sub)
        os.makedirs(os.path.dirname(dst_w), exist_ok=True)
        shutil.copy2(src_d, dst_w)

    for step in ("x64_names.py", "x64_flatten.py", "x64_templates.py", "x64_ops.py",
                 "x64_autofix.py", "x64_flatten.py", "x64_templates.py", "x64_ops.py",
                 "x64_arrfix.py", "x64_arrassign.py", "x64_functypes.py"):
        py(step, WORK, "--apply")

    for rel in files:
        sub = rel[4:] if rel.startswith("src/") else rel
        normalize_file(os.path.join(WORK, "src", sub))

    # Splice only empty stub bodies into mod
    by_file = {}
    for rel, fn in entries:
        by_file.setdefault(rel.replace("\\", "/"), []).append(fn)

    restored = 0
    for rel, fns in sorted(by_file.items()):
        sub = rel[4:] if rel.startswith("src/") else rel
        mod_f = os.path.join(mod, "src", sub)
        wrk_f = os.path.join(WORK, "src", sub)
        mod_txt = open(mod_f, encoding="utf-8", errors="replace").read()
        wrk_txt = open(wrk_f, encoding="utf-8", errors="replace").read()

        wrk_by_addr = {}
        for blk in split_blocks(wrk_txt)[1:]:
            a = block_addr(blk)
            if a:
                wrk_by_addr[a] = blk

        parts = split_blocks(mod_txt)
        new_parts = [parts[0]]
        for blk in parts[1:]:
            a = block_addr(blk)
            if a and re.search(r"\{\s*\}\s*$", blk.rstrip()) and any(fn in blk for fn in fns):
                if a in wrk_by_addr:
                    wbody = extract_body(wrk_by_addr[a])
                    mbody = extract_body(blk)
                    if wbody and mbody:
                        prefix = blk[:len(blk) - len(mbody)]
                        blk = prefix + wbody.rstrip() + "\n\n"
                        restored += 1
            new_parts.append(blk)
        if apply:
            open(mod_f, "w", encoding="utf-8", newline="\n").write("".join(new_parts))

    print("Przywrocono cial: %d / %d (apply=%s)" % (restored, len(entries), apply))


if __name__ == "__main__":
    main()
