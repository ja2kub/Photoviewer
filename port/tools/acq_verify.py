import os, ctypes, subprocess, re
BUILD = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\build_acq'
dll = os.path.join(BUILD,'PhotoAcq.dll')
os.add_dll_directory(BUILD)
try:
    h = ctypes.WinDLL(dll)
    print('LoadLibrary OK', h._handle)
except OSError as e:
    print('LOAD FAIL', e)
objdump = r'C:\msys64\ucrt64\bin\objdump.exe'
out = subprocess.run([objdump,'-p',dll],capture_output=True,text=True,errors='ignore').stdout
print('--- exports')
for m in re.finditer(r'\[\s*\d+\]\s+\S+\s+(\S+)', out):
    if m.group(1) not in ('DllMain',): print(' ', m.group(1))
print('--- imports (DLL names)')
for m in re.finditer(r'DLL Name:\s*(\S+)', out): print(' ', m.group(1))
print('--- file type')
print([l for l in out.splitlines() if 'file format' in l][:2])
for dep in ('PhotoBase.dll','ImagingDevices.dll'):
    p = os.path.join(BUILD,dep)
    print(dep, os.path.exists(p), os.path.getsize(p) if os.path.exists(p) else 0)
