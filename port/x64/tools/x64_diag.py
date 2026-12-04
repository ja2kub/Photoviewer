import os, re, subprocess, sys
X = r"C:\Users\User\Documents\windowsphotoviewerdecompile\port\x64"
W = os.path.join(X, "_single")
TOOLS = os.path.join(X, "tools")
rel = sys.argv[1]
if "--fresh" in sys.argv:
    subprocess.run([sys.executable, os.path.join(TOOLS, "x64_single.py"), "PhotoViewer", rel, "--fresh"], capture_output=True, text=True)
f = os.path.join(W, "src", rel)
r = subprocess.run([r"C:\msys64\ucrt64\bin\g++.exe", "-fsyntax-only", "-fpermissive", "-w", "-I" + W, f], capture_output=True, text=True)
lines = open(f, encoding="utf-8", errors="replace").read().split("\n")
seen = 0
for l in r.stderr.splitlines():
    m = re.search(r":(\d+):(\d+): error: (.*)", l)
    if not m:
        continue
    seen += 1
    ln, col = int(m.group(1)), int(m.group(2))
    print("--- %d:%d %s" % (ln, col, m.group(3)[:120]))
    print("   " + lines[ln - 1].strip()[:180])
print("razem bledow:", seen)