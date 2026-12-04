
import os, ctypes, subprocess, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
BUILD=os.path.join(ROOT,'port','build_eng')
dll=os.path.join(BUILD,'ImagingEngine.dll')
os.add_dll_directory(BUILD)
try:
    h=ctypes.WinDLL(dll)
    print('LoadLibrary OK', h._handle)
except OSError as e:
    print('LOAD FAIL', e)
objdump=r'C:\msys64\ucrt64\bin\objdump.exe'
out=subprocess.run([objdump,'-p',dll],capture_output=True,text=True,errors='ignore').stdout
print('--- exports')
for m in re.finditer(r'\[\s*\d+\]\s+\S+\s+(\S+)', out):
    if m.group(1)!='DllMain': print(' ', m.group(1))
print('--- imports')
for m in re.finditer(r'DLL Name:\s*(\S+)', out): print(' ', m.group(1))
print('--- size', os.path.getsize(dll))
