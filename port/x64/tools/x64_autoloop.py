"""Petla autofixow PhotoAcq x64: regeneruje raport bledow przed kazdym krokiem.

Uzycie: python x64_autoloop.py <katalog_modulu> [--rounds N]
"""
import hashlib, os, subprocess, sys

mod = os.path.abspath(sys.argv[1])
tools = os.path.dirname(os.path.abspath(__file__))
rounds = int(sys.argv[sys.argv.index("--rounds") + 1]) if "--rounds" in sys.argv else 3

STEPS = ["x64_subscript.py", "x64_cleanwraps.py", "x64_voidfix.py", "x64_invalidcast.py",
         "x64_fix3.py", "x64_ctorfix.py", "x64_dtormap.py", "x64_missing.py",
         "x64_arrassign.py", "x64_ghcast_fix.py", "x64_castfix.py", "x64_castfix2.py",
         "x64_castfix3.py"]


def src_hash():
    h = hashlib.sha1()
    for dp, _, fs in sorted(os.walk(os.path.join(mod, "src"))):
        for f in sorted(fs):
            if f.endswith(".cpp"):
                p = os.path.join(dp, f)
                h.update(f.encode())
                h.update(open(p, "rb").read())
    return h.hexdigest()


def run(name, *args):
    r = subprocess.run([sys.executable, os.path.join(tools, name), mod] + list(args),
                       capture_output=True, text=True, errors="ignore")
    return (r.stdout + r.stderr).strip().splitlines()[-1:] or [""]


for rnd in range(rounds):
    before = src_hash()
    print("== runda", rnd)
    run("x64_errors.py")
    for st in STEPS:
        extra = ["--apply"]
        if st == "x64_missing.py":
            extra = ["--rounds", "1", "--apply"]
        if st == "x64_cleanwraps.py":
            extra = []
        out = run(st, *extra)
        print("  %-24s %s" % (st, out[0][:110]))
    after = src_hash()
    if before == after:
        print("brak zmian - koniec")
        break
print("hash:", src_hash()[:12])
