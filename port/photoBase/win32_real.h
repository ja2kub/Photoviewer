#ifndef PORT_WIN32_REAL_H
#define PORT_WIN32_REAL_H
extern "C" __declspec(dllimport) void DeleteCriticalSection(void *);
extern "C" __declspec(dllimport) void EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void *);
extern "C" __declspec(dllimport) void InitializeCriticalSection(void *);
extern "C" __declspec(dllimport) int InitializeCriticalSectionAndSpinCount(void *, unsigned long);
extern "C" __declspec(dllimport) unsigned long GetLastError(void);
extern "C" __declspec(dllimport) void SetLastError(unsigned long);
extern "C" __declspec(dllimport) int QueryPerformanceCounter(void *);
extern "C" __declspec(dllimport) int GetVersionExW(void *);
extern "C" __declspec(dllimport) void *GetModuleHandleW(const wchar_t *);
extern "C" __declspec(dllimport) void *LoadLibraryW(const wchar_t *);
extern "C" __declspec(dllimport) void *GetProcAddress(void *, const char *);
extern "C" __declspec(dllimport) int CloseHandle(void *);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) unsigned long GetCurrentProcessId(void);
extern "C" __declspec(dllimport) void *CreateEventW(void *, int, int, const wchar_t *);
extern "C" __declspec(dllimport) int SetEvent(void *);
extern "C" __declspec(dllimport) int ResetEvent(void *);
extern "C" __declspec(dllimport) unsigned long GetModuleFileNameW(void *, wchar_t *, unsigned long);
extern "C" __declspec(dllimport) void *CoTaskMemAlloc(unsigned long long);
extern "C" __declspec(dllimport) void CoTaskMemFree(void *);
#endif
