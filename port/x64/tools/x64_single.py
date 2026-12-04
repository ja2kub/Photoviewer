"""Przywracanie pojedynczego pliku z dekompilacji do portu x64.

Przygotowuje _single/ (naglowki z modulu + jeden plik ze zrodel dekompilacji),
przepuszcza przez pipeline i raportuje pozostale bledy.

Uzycie:
  python x64_single.py <mod> <plik> [--fresh]      # przygotuj + pipeline + check
  python x64_single.py <mod> <plik> [--check]      # tylko -fsyntax-only na _single
  python x64_single.py <mod> <plik> --install      # wstaw wynik do modulu

Uwaga: x64_fix.py regeneruje protos.h z biezacego katalogu, wiec po pipeline
protos.h jest odtwarzany z modulu - inaczej gina deklaracje reszty modulu.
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


def py(script, *args, quiet=False):
    r = subprocess.run([sys.executable, os.path.join(TOOLS, script)] + list(args),
                       capture_output=True, text=True, errors="ignore")
    out = r.stdout + r.stderr
    if not quiet:
        tail = out.strip().splitlines()
        print("  %-18s %s" % (script, (tail[-1] if tail else "")[:140]))
    return out


def modpath(name):
    for d in os.listdir(X64):
        if d.lower() == name.lower() and os.path.isdir(os.path.join(X64, d)):
            return os.path.join(X64, d)
    raise SystemExit("brak modulu " + name)


def decpath(name):
    base = os.path.join(ROOT, "decompiled", "x64")
    for d in os.listdir(base):
        if d.lower() == name.lower():
            return os.path.join(base, d)
    raise SystemExit("brak dekompilacji " + name)


def normalize(path):
    t = open(path, encoding="utf-8", errors="replace").read()
    t2 = PAT_VCALL.sub(lambda m: "((void (__cdecl *)(void))self->vftable->" + m.group(1) + ")()", t)
    t3 = PAT_SCAST.sub(lambda m: "GhidraCast<" + m.group(1) + ">(" + m.group(2) + ")", t2)
    t4 = PAT_VSLOT.sub(lambda m: "((code *)" + m.group(1) + "->vftable->" + m.group(2) + ")(", t3)
    t5 = PAT_ARRCAST.sub(lambda m: "((" + m.group(1) + " *)0x0)", t4)
    t6 = PAT_PAD.sub(lambda m: m.group(1) + "*(undefined8 *)" + m.group(2) + ".pad_0x0 = " + m.group(3) + ";", t5)
    if t6 != t:
        open(path, "w", encoding="utf-8", newline="\n").write(t6)
        print("  normalize: %d vftable, %d kast, %d slotow, %d arrcast, %d pad_0x0" % (
            len(PAT_VCALL.findall(t)), len(PAT_SCAST.findall(t2)),
            len(PAT_VSLOT.findall(t3)), len(PAT_ARRCAST.findall(t4)), len(PAT_PAD.findall(t5))))


def sigs_of(path):
    """Sygnatury funkcji z pliku (ta sama logika co regen_protos w x64_fix.py)."""
    txt = open(path, encoding="utf-8", errors="replace").read()
    out, seen = [], set()
    for part in re.split(r"(?=^// =+\r?\n// )", txt, flags=re.M)[1:]:
        if "// Address:" not in part:
            continue
        idx = part.find("{")
        if idx < 0:
            continue
        b = re.sub(r"/\*.*?\*/", " ", part[:idx], flags=re.S)
        b = "\n".join(l for l in b.splitlines() if not l.strip().startswith("//"))
        sig = re.sub(r"\s+", " ", b).strip()
        if not sig or "_func_" in sig or "\x60" in sig or "~" in sig:
            continue
        mm = re.search(r"([A-Za-z_]\w*)\s*\([^()]*\)\s*$", sig)
        if not mm or not re.fullmatch(r"[A-Za-z_]\w*", mm.group(1)):
            continue
        if sig in seen:
            continue
        seen.add(sig)
        out.append(sig + ";")
    return out


def prepare(mod, rel):
    src = os.path.join(WORK, "src", rel)
    if os.path.isdir(WORK):
        shutil.rmtree(WORK)
    os.makedirs(os.path.dirname(src), exist_ok=True)
    for h in HEADERS:
        p = os.path.join(mod, h)
        if os.path.exists(p):
            shutil.copy2(p, os.path.join(WORK, h))
    d = os.path.join(decpath(os.path.basename(mod)), "src", rel)
    if not os.path.exists(d):
        raise SystemExit("brak pliku w dekompilacji: " + d)
    shutil.copy2(d, src)
    print("przygotowano", os.path.relpath(src, ROOT))
    return src


def pipeline(src):
    for step in (("x64_names.py", "--apply"), ("x64_flatten.py", "--apply"),
                 ("x64_templates.py", "--apply"), ("x64_ops.py", "--apply"),
                 ("x64_autofix.py", "--apply"), ("x64_flatten.py", "--apply"),
                 ("x64_templates.py", "--apply"), ("x64_ops.py", "--apply"),
                 ("x64_arrfix.py", "--apply"), ("x64_arrassign.py", "--apply"),
                 ("x64_functypes.py", "--apply")):
        py(step[0], WORK, step[1])
    py("x64_fix.py", WORK, src, "--apply")
    py("x64_missing.py", WORK, "--rounds", "3", "--apply")


def fix_loop(rounds=3):
    """Powtarza autofixy oparte na _errors.txt (argfix/castfix/ctorfix)."""
    for i in range(rounds):
        py("x64_errors.py", WORK, quiet=True)
        dump = os.path.join(WORK, "_errors.txt")
        errs = sum(1 for _ in open(dump, encoding="utf-8", errors="replace")) if os.path.exists(dump) else 0
        if not errs:
            return
        before = open(os.path.join(WORK, "_errors.txt"), encoding="utf-8", errors="replace").read()
        for t in ("x64_argfix.py", "x64_ctorfix.py"):
            py(t, WORK, "--apply")
        after = open(os.path.join(WORK, "_errors.txt"), encoding="utf-8", errors="replace").read()
        if before == after:
            return


def decl_names(protos_text):
    return set(re.findall(r"([A-Za-z_]\w*)\s*\([^()]*\)\s*;", protos_text))


def strip_autoext_conflicts(mod):
    """Usuwa zastepki z autoext.h, ktore sa juz zadeklarowane w protos.h."""
    pr, ae = os.path.join(WORK, "protos.h"), os.path.join(WORK, "autoext.h")
    if not (os.path.exists(pr) and os.path.exists(ae)):
        return
    names = decl_names(open(pr, encoding="utf-8", errors="replace").read())
    lines = open(ae, encoding="utf-8", errors="replace").read().splitlines()
    keep, n = [], 0
    for l in lines:
        m = re.match(r"(?:extern GhidraExtAny|GhidraRet|GhidraExtAny) (\w+)", l)
        if m and m.group(1) in names:
            n += 1
            continue
        keep.append(l)
    if n:
        open(ae, "w", encoding="utf-8", newline="\n").write("\n".join(keep) + "\n")
        print("  autoext.h: -%d zastepek (sa w protos)" % n)


def restore_protos(mod):
    """x64_fix regeneruje protos.h z biezacego katalogu - przywracamy modulowy."""
    p = os.path.join(mod, "protos.h")
    if os.path.exists(p):
        shutil.copy2(p, os.path.join(WORK, "protos.h"))
    strip_autoext_conflicts(mod)


def check():
    out = py("x64_check.py", WORK, quiet=True)
    lines = out.strip().splitlines()
    print(lines[0] if lines else "brak wyniku")
    for l in lines[1:]:
        if ":" in l and (".cpp" in l or "src\\" in l):
            print("   ", l.strip()[:170])
    return 0 if (lines and " errors 0" in lines[0]) else 2


PAT_VCALL_DEF = re.compile(r"(?m)^void __thiscall\s+([A-Za-z_]\w*___vcall__\w*)\s*\(\s*([A-Za-z_]\w*)\s*\*self\)")


def fix_vcalls(mod, src):
    """Thunki ___vcall__: deklaracja musi byc prototypem w protos.h, nie zaslepka w autoext.h."""
    t = open(src, encoding="utf-8", errors="replace").read()
    defs = {m.group(1): m.group(2) for m in PAT_VCALL_DEF.finditer(t)}
    if not defs:
        return
    pr = os.path.join(mod, "protos.h")
    pl = open(pr, encoding="utf-8", errors="replace").read().splitlines()
    have = "\n".join(pl)
    add = ["void __thiscall %s(%s *self);" % (n, ty) for n, ty in defs.items()
           if (n + "(") not in have]
    if add:
        i = len(pl) - 1 - pl[::-1].index("#endif")
        pl[i:i] = add
        open(pr, "w", encoding="utf-8", newline="\n").write("\n".join(pl) + "\n")
    ae = os.path.join(mod, "autoext.h")
    al = open(ae, encoding="utf-8", errors="replace").read().splitlines()
    keep = [l for l in al if not any(
        re.match(r"(?:extern GhidraExtAny|GhidraRet|GhidraExtAny) %s\b" % re.escape(n), l) for n in defs)]
    if len(keep) != len(al):
        open(ae, "w", encoding="utf-8", newline="\n").write("\n".join(keep) + "\n")
    print("  vcall: %d prototypow, -%d z autoext" % (len(add), len(al) - len(keep)))


def install(mod, rel, src):
    out = py("x64_check.py", WORK, quiet=True)
    if " errors 0" not in (out.strip().splitlines() or [""])[0]:
        print("ODMOWA instalacji - plik ma bledy:")
        print("\n".join(out.strip().splitlines()[:4]))
        return 1
    dst = os.path.join(mod, "src", rel)
    shutil.copy2(src, dst)
    print("zainstalowano", os.path.relpath(dst, ROOT))
    pr = os.path.join(mod, "protos.h")
    pl = open(pr, encoding="utf-8", errors="replace").read().splitlines()
    have = set(re.findall(r"([A-Za-z_]\w*)\s*\(", "\n".join(pl)))
    add = [s for s in sigs_of(src) if re.search(r"([A-Za-z_]\w*)\s*\(", s).group(1) not in have]
    if add:
        i = len(pl) - 1 - pl[::-1].index("#endif")
        pl[i:i] = add
        open(pr, "w", encoding="utf-8", newline="\n").write("\n".join(pl) + "\n")
        print("  protos.h: +%d" % len(add))
    names = set(re.findall(r"([A-Za-z_]\w*)\s*\(", "\n".join(add)))
    names |= decl_names("\n".join(open(pr, encoding="utf-8", errors="replace").read().splitlines()))
    ae = os.path.join(mod, "autoext.h")
    al = open(ae, encoding="utf-8", errors="replace").read().splitlines()
    wl = open(os.path.join(WORK, "autoext.h"), encoding="utf-8", errors="replace").read().splitlines()
    aset = {x.strip() for x in al}
    new = [x for x in wl if x.strip() and x.strip() not in aset and "<" not in x and "::" not in x]
    if new:
        al += new
        print("  autoext.h: +%d" % len(new))
    keep, dropped = [], 0
    for l in al:
        m = re.match(r"(?:extern GhidraExtAny|GhidraRet|GhidraExtAny) (\w+)", l)
        if m and m.group(1) in names:
            dropped += 1
            continue
        keep.append(l)
    if new or dropped:
        open(ae, "w", encoding="utf-8", newline="\n").write("\n".join(keep) + "\n")
        if dropped:
            print("  autoext.h: -%d zastepionych prototypami" % dropped)
    dis = os.path.join(mod, "_disabled.txt")
    if os.path.exists(dis):
        dl = open(dis, encoding="utf-8", errors="replace").read().splitlines()
        pref = "src\\" + rel.replace("/", "\\") + ":"
        kl = [x for x in dl if not x.startswith(pref)]
        if len(kl) != len(dl):
            open(dis, "w", encoding="utf-8", newline="\n").write("\n".join(kl) + ("\n" if kl else ""))
            print("  _disabled.txt: -%d" % (len(dl) - len(kl)))


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 1
    name, rel = sys.argv[1], sys.argv[2].replace("\\", "/")
    mod = modpath(name)
    src = os.path.join(WORK, "src", rel)
    if ("--fresh" in sys.argv or not os.path.exists(src)) and "--install" not in sys.argv:
        src = prepare(mod, rel)
        pipeline(src)
        restore_protos(mod)
        fix_loop()
        fix_vcalls(mod, src)
        for h in ("protos.h", "autoext.h"):
            q = os.path.join(mod, h)
            if os.path.exists(q):
                shutil.copy2(q, os.path.join(WORK, h))
        normalize(src)
    if "--install" in sys.argv:
        install(mod, rel, src)
        return 0
    return check()


if __name__ == "__main__":
    sys.exit(main())