import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
sig = {
'GetProcessHeap':'void *GetProcessHeap(void)',
'HeapAlloc':'void *HeapAlloc(void *, unsigned long, unsigned long long)',
'HeapFree':'int HeapFree(void *, unsigned long, void *)',
'LocalAlloc':'void *LocalAlloc(unsigned int, unsigned long long)',
'LocalFree':'void *LocalFree(void *)',
'GlobalAlloc':'void *GlobalAlloc(unsigned int, unsigned long long)',
'GlobalFree':'void *GlobalFree(void *)',
'VirtualAlloc':'void *VirtualAlloc(void *, unsigned long long, unsigned long, unsigned long)',
'VirtualFree':'int VirtualFree(void *, unsigned long long, unsigned long)',
'CreateFileW':'void *CreateFileW(const wchar_t *, unsigned long, unsigned long, void *, unsigned long, unsigned long, void *)',
'ReadFile':'int ReadFile(void *, void *, unsigned long, unsigned long *, void *)',
'WriteFile':'int WriteFile(void *, void *, unsigned long, unsigned long *, void *)',
'GetFileSize':'unsigned long GetFileSize(void *, unsigned long *)',
'SetFilePointer':'unsigned long SetFilePointer(void *, long, long *, unsigned long)',
'FlushFileBuffers':'int FlushFileBuffers(void *)',
'WideCharToMultiByte':'int WideCharToMultiByte(unsigned int, unsigned long, const wchar_t *, int, char *, int, const char *, int *)',
'MultiByteToWideChar':'int MultiByteToWideChar(unsigned int, unsigned long, const char *, int, wchar_t *, int)',
'lstrlenW':'int lstrlenW(const wchar_t *)',
'lstrcmpW':'int lstrcmpW(const wchar_t *, const wchar_t *)',
'CreateEventW':'void *CreateEventW(void *, int, int, const wchar_t *)',
'WaitForSingleObject':'unsigned long WaitForSingleObject(void *, unsigned long)',
'SetEvent':'int SetEvent(void *)',
'ResetEvent':'int ResetEvent(void *)',
'CreateThread':'void *CreateThread(void *, unsigned long long, void *, void *, unsigned long, unsigned long *)',
'FindResourceW':'void *FindResourceW(void *, const wchar_t *, const wchar_t *)',
'LoadResource':'void *LoadResource(void *, void *)',
'LockResource':'void *LockResource(void *)',
'SizeofResource':'unsigned long SizeofResource(void *, void *)',
'GetModuleFileNameW':'unsigned long GetModuleFileNameW(void *, wchar_t *, unsigned long)',
'CoInitializeEx':'long CoInitializeEx(void *, unsigned long)',
'CoCreateInstance':'long CoCreateInstance(const void *, void *, unsigned long, const void *, void **)',
'CoUninitialize':'void CoUninitialize(void)',
'CoTaskMemAlloc':'void *CoTaskMemAlloc(unsigned long long)',
'CoTaskMemFree':'void CoTaskMemFree(void *)',
}
stubs = set(re.findall(r'^GhidraExtAny (\w+)\(', open(os.path.join(PORT,'stubs.cpp'), encoding='utf-8').read(), re.M))
present = [n for n in sig if n in stubs]
print('present:', len(present), present)
hdr = open(os.path.join(PORT,'win32_real.h'), encoding='utf-8').read().splitlines()
for n in present:
    hdr.insert(len(hdr)-1, 'extern "C" __declspec(dllimport) %s;' % sig[n])
open(os.path.join(PORT,'win32_real.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(hdr)+'\n')
for f in ('protos.h','autoext.h','stubs.cpp'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in lines:
        m = re.match(r'\s*(?:GhidraExtAny|extern GhidraExtAny)\s+(\w+)\s*\(', l.strip())
        if m and m.group(1) in present: continue
        m2 = re.match(r'\s*(?:void|int|undefined4|unsigned long)\s+(\w+)\s*\(', l.strip())
        if m2 and m2.group(1) in present: continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('wired batch 2')