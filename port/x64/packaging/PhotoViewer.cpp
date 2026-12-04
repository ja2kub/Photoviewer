// Standalone native x64 launcher for Photoviewer
// Loads bundled PhotoViewer64.dll + ImagingEngine64.dll from the executable's own directory.

#ifndef UNICODE
#define UNICODE
#endif
#ifndef _UNICODE
#define _UNICODE
#endif
#define WIN32_LEAN_AND_MEAN

#include <windows.h>
#include <shellapi.h>
#include <commdlg.h>
#include <shlwapi.h>
#include <string>

typedef void (WINAPI *PFN_ImageView_FullscreenW)(HWND hwnd, HINSTANCE hInst, LPCWSTR lpszCmdLine, int nCmdShow);

static std::wstring GetExeDir() {
    wchar_t buf[MAX_PATH * 4];
    DWORD len = GetModuleFileNameW(nullptr, buf, (DWORD)(sizeof(buf) / sizeof(buf[0])));
    if (len == 0 || len >= sizeof(buf) / sizeof(buf[0])) return L".";
    std::wstring s(buf, len);
    size_t pos = s.find_last_of(L"\\/");
    return (pos == std::wstring::npos) ? L"." : s.substr(0, pos);
}

static bool PickImageFile(std::wstring &outPath) {
    wchar_t fileBuf[32768] = {};
    OPENFILENAMEW ofn = {};
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = nullptr;
    ofn.lpstrFilter =
        L"Supported images (*.jpg;*.jpeg;*.png;*.webp;*.bmp;*.gif;*.tif;*.tiff;*.ico;*.wdp;*.jxr)\0"
        L"*.jpg;*.jpeg;*.png;*.webp;*.bmp;*.gif;*.tif;*.tiff;*.ico;*.wdp;*.jxr\0"
        L"All files (*.*)\0*.*\0\0";
    ofn.lpstrFile = fileBuf;
    ofn.nMaxFile = (DWORD)(sizeof(fileBuf) / sizeof(fileBuf[0]));
    ofn.lpstrTitle = L"Open Image \u2014 Photoviewer";
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_HIDEREADONLY | OFN_EXPLORER;
    if (!GetOpenFileNameW(&ofn)) {
        return false;
    }
    outPath = fileBuf;
    return !outPath.empty();
}

static std::wstring ResolvePath(const std::wstring &raw) {
    // Strip surrounding quotes if present
    std::wstring s = raw;
    while (!s.empty() && (s.front() == L'"' || s.front() == L' ')) s.erase(s.begin());
    while (!s.empty() && (s.back() == L'"' || s.back() == L' ')) s.pop_back();
    if (s.empty()) return s;
    wchar_t full[MAX_PATH * 4];
    DWORD n = GetFullPathNameW(s.c_str(), (DWORD)(sizeof(full) / sizeof(full[0])), full, nullptr);
    if (n > 0 && n < sizeof(full) / sizeof(full[0])) {
        return std::wstring(full, n);
    }
    return s;
}

int WINAPI wWinMain(HINSTANCE, HINSTANCE, LPWSTR, int nCmdShow) {
    std::wstring exeDir = GetExeDir();

    // Ensure Windows resolves all bundled DLLs (PhotoViewer64, ImagingEngine64, MinGW runtime)
    // from the application folder first, independent of system PATH.
    SetDllDirectoryW(exeDir.c_str());

    // Parse command line arguments
    std::wstring targetPath;
    int argc = 0;
    LPWSTR *argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (argv) {
        for (int i = 1; i < argc; ++i) {
            std::wstring arg = argv[i];
            if (arg.empty()) continue;
            // Allow ignoring simple flags like /open if passed by shell
            if (arg == L"--" && i + 1 < argc) {
                targetPath = argv[++i];
                break;
            }
            if (arg[0] == L'-' || arg[0] == L'/') {
                // Skip switch only if not an existing path
                if (GetFileAttributesW(arg.c_str()) == INVALID_FILE_ATTRIBUTES) continue;
            }
            targetPath = arg;
            break;
        }
        LocalFree(argv);
    }

    if (targetPath.empty()) {
        if (!PickImageFile(targetPath)) {
            return 0; // User cancelled file picker
        }
    }

    targetPath = ResolvePath(targetPath);
    if (GetFileAttributesW(targetPath.c_str()) == INVALID_FILE_ATTRIBUTES) {
        std::wstring msg = L"Unable to find image file:\n\n" + targetPath;
        MessageBoxW(nullptr, msg.c_str(), L"Photoviewer", MB_ICONERROR | MB_OK);
        return 1;
    }

    // Pre-load our native bundled ImagingEngine64.dll from exeDir
    std::wstring iePath = exeDir + L"\\ImagingEngine64.dll";
    HMODULE hIe = LoadLibraryExW(iePath.c_str(), nullptr, LOAD_WITH_ALTERED_SEARCH_PATH);
    if (!hIe) {
        DWORD err = GetLastError();
        std::wstring msg = L"Failed to load ImagingEngine64.dll (error code: "
                         + std::to_wstring(err) + L").\n\nPath: " + iePath;
        MessageBoxW(nullptr, msg.c_str(), L"Photoviewer", MB_ICONERROR | MB_OK);
        return 2;
    }

    // Load our native bundled PhotoViewer64.dll from exeDir
    std::wstring pvPath = exeDir + L"\\PhotoViewer64.dll";
    HMODULE hPv = LoadLibraryExW(pvPath.c_str(), nullptr, LOAD_WITH_ALTERED_SEARCH_PATH);
    if (!hPv) {
        DWORD err = GetLastError();
        std::wstring msg = L"Failed to load PhotoViewer64.dll (error code: "
                         + std::to_wstring(err) + L").\n\nPath: " + pvPath;
        MessageBoxW(nullptr, msg.c_str(), L"Photoviewer", MB_ICONERROR | MB_OK);
        FreeLibrary(hIe);
        return 3;
    }

    auto pfnView = reinterpret_cast<PFN_ImageView_FullscreenW>(
        GetProcAddress(hPv, "ImageView_FullscreenW"));
    if (!pfnView) {
        MessageBoxW(nullptr,
                    L"PhotoViewer64.dll does not export ImageView_FullscreenW.",
                    L"Photoviewer", MB_ICONERROR | MB_OK);
        FreeLibrary(hPv);
        FreeLibrary(hIe);
        return 4;
    }

    pfnView(nullptr, hPv, targetPath.c_str(), nCmdShow ? nCmdShow : SW_SHOWNORMAL);

    FreeLibrary(hPv);
    FreeLibrary(hIe);
    return 0;
}
