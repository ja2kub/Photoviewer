"""Uruchamia bazowy pipeline portu x64 dla modulu (po x64_boot.py).

Uzycie: python x64_port.py <nazwa_modulu> [--rounds N]
"""
import os, subprocess, sys

X64 = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
tools = os.path.join(X64, "tools")
name = sys.argv[1]
mod = os.path.join(X64, name)
rounds = int(sys.argv[sys.argv.index("--rounds") + 1]) if "--rounds" in sys.argv else 2


def run(script, *args):
    r = subprocess.run([sys.executable, os.path.join(tools, script), mod] + list(args),
                       capture_output=True, text=True, errors="ignore")
    out = (r.stdout + r.stderr).strip().splitlines()
    print("  %-22s %s" % (script, (out[-1] if out else "")[:130]))
    return r


subprocess.run([sys.executable, os.path.join(tools, "x64_dedupe.py"),
                os.path.join(mod, "types_base.h"), "--apply"], capture_output=True)
run("x64_names.py", "--apply")
run("x64_flatten.py", "--apply")
run("x64_templates.py", "--apply")
run("x64_ops.py", "--apply")
run("x64_autofix.py", "--apply")
run("x64_flatten.py", "--apply")
run("x64_templates.py", "--apply")
run("x64_ops.py", "--apply")
run("x64_arrfix.py", "--apply")
run("x64_arrassign.py", "--apply")
run("x64_functypes.py", "--apply")
run("x64_fix.py", os.path.join(mod, "src", sorted(f for f in os.listdir(os.path.join(mod, "src")) if f.endswith(".cpp"))[0]), "--apply")
run("x64_missing.py", "--rounds", "2", "--apply")
run("x64_autoloop.py", "--rounds", str(rounds))
run("x64_check.py")
