import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
names = ['DeleteCriticalSection','EnterCriticalSection','LeaveCriticalSection','InitializeCriticalSection','InitializeCriticalSectionAndSpinCount','GetLastError','SetLastError','QueryPerformanceCounter','GetVersionExW','GetModuleHandleW','LoadLibraryW','GetProcAddress','CloseHandle','GetCurrentThreadId','GetCurrentProcessId']
hdr = ['#ifndef PORT_WIN32_REAL_H','#define PORT_WIN32_REAL_H',
'extern "C" __declspec(dllimport) void DeleteCriticalSection(void *);',
'extern "C" __declspec(dllimport) void EnterCriticalSection(void *);',
'extern "C" __declspec(dllimport) void LeaveCriticalSection(void *);',
'extern "C" __declspec(dllimport) void InitializeCriticalSection(void *);',
'extern "C" __declspec(dllimport) int InitializeCriticalSectionAndSpinCount(void *, unsigned long);',
'extern "C" __declspec(dllimport) unsigned long GetLastError(void);',
'extern "C" __declspec(dllimport) void SetLastError(unsigned long);',
'extern "C" __declspec(dllimport) int QueryPerformanceCounter(void *);',
'extern "C" __declspec(dllimport) int GetVersionExW(void *);',
'extern "C" __declspec(dllimport) void *GetModuleHandleW(const wchar_t *);',
'extern "C" __declspec(dllimport) void *LoadLibraryW(const wchar_t *);',
'extern "C" __declspec(dllimport) void *GetProcAddress(void *, const char *);',
'extern "C" __declspec(dllimport) int CloseHandle(void *);',
'extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);',
'extern "C" __declspec(dllimport) unsigned long GetCurrentProcessId(void);',
'#endif']
open(os.path.join(PORT,'win32_real.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(hdr)+'\n')
# include in compat
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'win32_real.h' not in c:
    c = c.replace('#include "types.h"', '#include "win32_real.h"\n#include "types.h"')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# remove declarations/definitions of these names from headers/stubs
for f in ('protos.h','autoext.h','stubs.cpp'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in lines:
        m = re.match(r'\s*(?:GhidraExtAny|extern GhidraExtAny|void|int|undefined4)\s+(\w+)\s*\(', l.strip())
        if m and m.group(1) in names: continue
        m2 = re.match(r'\s*GhidraExtAny\s+(\w+)\s*\(', l.strip())
        if m2 and m2.group(1) in names: continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('wired', len(names), 'WinAPI functions')