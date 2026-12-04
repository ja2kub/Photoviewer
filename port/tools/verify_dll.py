"""LoadLibrary + podgląd eksportów/importów dla dowolnego DLL portu.

Użycie: python verify_dll.py <ścieżka do dll> [katalog zależności ...]
"""
import os, sys, ctypes, subprocess, re
OBJDUMP = r'C:\msys64\ucrt64\bin\objdump.exe'
dll = os.path.abspath(sys.argv[1])
deps = [os.path.abspath(d) for d in sys.argv[2:]] + [os.path.dirname(dll)]
for d in deps:
    if os.path.isdir(d):
        try:
            os.add_dll_directory(d)
        except OSError:
            pass
print('dll', dll, os.path.getsize(dll), 'B')
try:
    h = ctypes.WinDLL(dll)
    print('LoadLibrary OK')
except OSError as e:
    print('LOAD FAIL', e)
    sys.exit(1)
out = subprocess.run([OBJDUMP, '-p', dll], capture_output=True, text=True, errors='ignore').stdout
exp = re.findall(r'^\s*\[\s*\d+\]\s*\+base\[\s*\d+\]\s+[0-9a-fA-F]+\s+(\S+)\s*$', out, re.M)
print('exports', len(exp))
for n in exp[:40]:
    print('  ', n)
imp = re.findall(r'DLL Name:\s*(\S+)', out)
print('imports', len(imp))
for n in imp:
    print('  ', n)
