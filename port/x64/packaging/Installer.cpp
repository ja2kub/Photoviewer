// Self-contained native x64 Windows Installer & Uninstaller for Photoviewer
// Archive format in RCDATA (IDR_PAYLOAD = 101):
//   [4B magic "PVPK"] [4B uint32 fileCount] [4B uint32 rawTotalSize] [zlib-compressed stream]
// Uncompressed stream:
//   Repeated fileCount times:
//     [4B uint32 nameLenUTF8] [nameLenUTF8 bytes] [4B uint32 dataLen] [dataLen bytes]
//
// CLI switches:
//   /S              Silent install/uninstall (no UI dialogs)
//   /DIR=<path>     Custom install directory (default: %LOCALAPPDATA%\Programs\Photoviewer)
//   /NOSTARTMENU    Skip Start Menu shortcut
//   /NODESKTOP      Skip Desktop shortcut
//   /NOREG          Skip "Open with" & Uninstall registry entries
//   /UNINSTALL      Uninstall application (works both interactive and with /S)

#ifndef UNICODE
#define UNICODE
#endif
#ifndef _UNICODE
#define _UNICODE
#endif
#define WIN32_LEAN_AND_MEAN

#include <windows.h>
#include <commctrl.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shellapi.h>
#include <objbase.h>
#include <zlib.h>

#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

#define IDI_APPICON 1
#define IDR_PAYLOAD 101

static const wchar_t *kAppName       = L"Photoviewer";
static const wchar_t *kShortName     = L"Photoviewer";
static const wchar_t *kUninstallKey  = L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\Photoviewer";
static const wchar_t *kAppRegKey     = L"Software\\Classes\\Applications\\Photoviewer.exe";
static const wchar_t *kProgIdName    = L"Photoviewer.Image";
static const wchar_t *kProgIdKey     = L"Software\\Classes\\Photoviewer.Image";
static const wchar_t *kExtensions[]  = {
    L".png", L".jpg", L".jpeg", L".jpe", L".bmp", L".dib",
    L".gif", L".tif", L".tiff", L".ico", L".wdp", L".jxr", L".webp"
};

struct InstallOptions {
    std::wstring installDir;
    bool silent      = false;
    bool uninstall   = false;
    bool startMenu   = true;
    bool desktop     = true;
    bool registerApp = true;
    bool launchAfter = false;
};

struct PackedFile {
    std::wstring name;
    std::vector<uint8_t> data;
};

// ---------------- Utility helpers ----------------

static std::wstring Utf8ToWide(const char *s, size_t n) {
    if (!s || n == 0) return L"";
    int need = MultiByteToWideChar(CP_UTF8, 0, s, (int)n, nullptr, 0);
    if (need <= 0) return L"";
    std::wstring out((size_t)need, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s, (int)n, &out[0], need);
    return out;
}

static std::wstring GetDefaultInstallDir() {
    wchar_t path[MAX_PATH] = {};
    if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_LOCAL_APPDATA, nullptr, 0, path))) {
        return std::wstring(path) + L"\\Programs\\Photoviewer";
    }
    return L"C:\\Photoviewer";
}

static std::wstring GetExePath() {
    wchar_t buf[MAX_PATH * 4] = {};
    DWORD n = GetModuleFileNameW(nullptr, buf, (DWORD)(sizeof(buf) / sizeof(buf[0])));
    return std::wstring(buf, n);
}

static bool EnsureDirRecursive(const std::wstring &dir) {
    if (dir.empty()) return false;
    int rc = SHCreateDirectoryExW(nullptr, dir.c_str(), nullptr);
    return (rc == ERROR_SUCCESS || rc == ERROR_ALREADY_EXISTS || rc == ERROR_FILE_EXISTS);
}

static bool WriteAllBytes(const std::wstring &path, const uint8_t *data, size_t size) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    size_t off = 0;
    while (off < size) {
        DWORD chunk = (size - off > 1024 * 1024) ? (1024 * 1024) : (DWORD)(size - off);
        DWORD written = 0;
        if (!WriteFile(h, data + off, chunk, &written, nullptr) || written != chunk) {
            CloseHandle(h);
            return false;
        }
        off += written;
    }
    CloseHandle(h);
    return true;
}

static bool CreateShortcut(const std::wstring &lnkPath, const std::wstring &targetPath,
                           const std::wstring &workDir, const std::wstring &desc,
                           const std::wstring &iconPath, const std::wstring &args = L"") {
    IShellLinkW *pLink = nullptr;
    HRESULT hr = CoCreateInstance(CLSID_ShellLink, nullptr, CLSCTX_INPROC_SERVER,
                                  IID_IShellLinkW, reinterpret_cast<void **>(&pLink));
    if (FAILED(hr) || !pLink) return false;

    pLink->SetPath(targetPath.c_str());
    pLink->SetWorkingDirectory(workDir.c_str());
    pLink->SetDescription(desc.c_str());
    if (!args.empty()) pLink->SetArguments(args.c_str());
    if (!iconPath.empty()) pLink->SetIconLocation(iconPath.c_str(), 0);

    IPersistFile *pPersist = nullptr;
    hr = pLink->QueryInterface(IID_IPersistFile, reinterpret_cast<void **>(&pPersist));
    bool ok = false;
    if (SUCCEEDED(hr) && pPersist) {
        ok = SUCCEEDED(pPersist->Save(lnkPath.c_str(), TRUE));
        pPersist->Release();
    }
    pLink->Release();
    return ok;
}

static std::wstring GetStartMenuFolder() {
    wchar_t buf[MAX_PATH] = {};
    if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_PROGRAMS, nullptr, 0, buf))) {
        return std::wstring(buf) + L"\\" + kShortName;
    }
    return L"";
}

static std::wstring GetDesktopShortcutPath() {
    wchar_t buf[MAX_PATH] = {};
    if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_DESKTOPDIRECTORY, nullptr, 0, buf))) {
        return std::wstring(buf) + L"\\" + kShortName + L".lnk";
    }
    return L"";
}

static bool RegSetStr(HKEY root, const std::wstring &subkey, const wchar_t *name, const std::wstring &val) {
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(root, subkey.c_str(), 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) != ERROR_SUCCESS) {
        return false;
    }
    LONG rc = RegSetValueExW(hKey, name, 0, REG_SZ,
                             reinterpret_cast<const BYTE *>(val.c_str()),
                             (DWORD)((val.size() + 1) * sizeof(wchar_t)));
    RegCloseKey(hKey);
    return rc == ERROR_SUCCESS;
}

static bool RegSetDword(HKEY root, const std::wstring &subkey, const wchar_t *name, DWORD val) {
    HKEY hKey = nullptr;
    if (RegCreateKeyExW(root, subkey.c_str(), 0, nullptr, 0, KEY_WRITE, nullptr, &hKey, nullptr) != ERROR_SUCCESS) {
        return false;
    }
    LONG rc = RegSetValueExW(hKey, name, 0, REG_DWORD, reinterpret_cast<const BYTE *>(&val), sizeof(val));
    RegCloseKey(hKey);
    return rc == ERROR_SUCCESS;
}

static void RegDeleteTreeQuiet(HKEY root, const std::wstring &subkey) {
    RegDeleteTreeW(root, subkey.c_str());
}

// ---------------- Payload extraction ----------------

static bool UnpackPayload(std::vector<PackedFile> &outFiles, std::wstring &errMsg) {
    HRSRC hRes = FindResourceW(nullptr, MAKEINTRESOURCEW(IDR_PAYLOAD), RT_RCDATA);
    if (!hRes) { errMsg = L"Embedded installation package is missing."; return false; }
    DWORD resSize = SizeofResource(nullptr, hRes);
    HGLOBAL hMem = LoadResource(nullptr, hRes);
    if (!hMem || resSize < 12) { errMsg = L"Corrupted installation package."; return false; }
    const uint8_t *raw = reinterpret_cast<const uint8_t *>(LockResource(hMem));
    if (!raw || memcmp(raw, "PVPK", 4) != 0) {
        errMsg = L"Invalid PVPK package header.";
        return false;
    }

    uint32_t fileCount = 0, rawTotal = 0;
    memcpy(&fileCount, raw + 4, 4);
    memcpy(&rawTotal, raw + 8, 4);
    if (fileCount == 0 || fileCount > 256 || rawTotal == 0 || rawTotal > 256u * 1024u * 1024u) {
        errMsg = L"Invalid archive size.";
        return false;
    }

    std::vector<uint8_t> plain(rawTotal);
    uLongf destLen = (uLongf)rawTotal;
    int zrc = uncompress(plain.data(), &destLen, raw + 12, (uLong)(resSize - 12));
    if (zrc != Z_OK || destLen != rawTotal) {
        errMsg = L"Failed to decompress package (zlib error: " + std::to_wstring(zrc) + L").";
        return false;
    }

    size_t pos = 0;
    outFiles.clear();
    outFiles.reserve(fileCount);
    for (uint32_t i = 0; i < fileCount; ++i) {
        if (pos + 4 > plain.size()) { errMsg = L"Incomplete archive (file name)."; return false; }
        uint32_t nameLen = 0;
        memcpy(&nameLen, plain.data() + pos, 4);
        pos += 4;
        if (pos + nameLen + 4 > plain.size()) { errMsg = L"Incomplete archive (file data)."; return false; }
        std::wstring wname = Utf8ToWide(reinterpret_cast<const char *>(plain.data() + pos), nameLen);
        pos += nameLen;
        uint32_t dataLen = 0;
        memcpy(&dataLen, plain.data() + pos, 4);
        pos += 4;
        if (pos + dataLen > plain.size()) { errMsg = L"Incomplete archive (file size)."; return false; }
        PackedFile pf;
        pf.name = wname;
        pf.data.assign(plain.data() + pos, plain.data() + pos + dataLen);
        pos += dataLen;
        outFiles.push_back(std::move(pf));
    }
    return true;
}

// ---------------- Install / Uninstall core ----------------

static void RegisterShellIntegration(const std::wstring &installDir, const std::wstring &exePath,
                                     const std::wstring &uninstPath, uint64_t totalBytes) {
    // 1. Register ProgId
    RegSetStr(HKEY_CURRENT_USER, kProgIdKey, nullptr, kAppName);
    RegSetStr(HKEY_CURRENT_USER, std::wstring(kProgIdKey) + L"\\DefaultIcon", nullptr, L"\"" + exePath + L"\",0");
    RegSetStr(HKEY_CURRENT_USER, std::wstring(kProgIdKey) + L"\\shell\\open\\command", nullptr,
              L"\"" + exePath + L"\" \"%1\"");

    // 2. Register Applications\Photoviewer.exe ("Open with")
    RegSetStr(HKEY_CURRENT_USER, kAppRegKey, L"FriendlyAppName", kAppName);
    RegSetStr(HKEY_CURRENT_USER, std::wstring(kAppRegKey) + L"\\DefaultIcon", nullptr, L"\"" + exePath + L"\",0");
    RegSetStr(HKEY_CURRENT_USER, std::wstring(kAppRegKey) + L"\\shell\\open\\command", nullptr,
              L"\"" + exePath + L"\" \"%1\"");
    for (const wchar_t *ext : kExtensions) {
        RegSetStr(HKEY_CURRENT_USER, std::wstring(kAppRegKey) + L"\\SupportedTypes", ext, L"");
        RegSetStr(HKEY_CURRENT_USER, std::wstring(L"Software\\Classes\\") + ext + L"\\OpenWithProgids",
                  kProgIdName, L"");
    }

    // 3. Register Apps & Features Uninstaller (HKCU)
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"DisplayName", kAppName);
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"DisplayVersion", L"1.0.0");
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"Publisher", L"Photoviewer");
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"DisplayIcon", L"\"" + exePath + L"\",0");
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"InstallLocation", installDir);
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"UninstallString",
              L"\"" + uninstPath + L"\" /UNINSTALL /DIR=\"" + installDir + L"\"");
    RegSetStr(HKEY_CURRENT_USER, kUninstallKey, L"QuietUninstallString",
              L"\"" + uninstPath + L"\" /UNINSTALL /S /DIR=\"" + installDir + L"\"");
    RegSetDword(HKEY_CURRENT_USER, kUninstallKey, L"EstimatedSize", (DWORD)(totalBytes / 1024));
    RegSetDword(HKEY_CURRENT_USER, kUninstallKey, L"NoModify", 1);
    RegSetDword(HKEY_CURRENT_USER, kUninstallKey, L"NoRepair", 1);

    SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST, nullptr, nullptr);
}

static void UnregisterShellIntegration() {
    RegDeleteTreeQuiet(HKEY_CURRENT_USER, kUninstallKey);
    RegDeleteTreeQuiet(HKEY_CURRENT_USER, kAppRegKey);
    RegDeleteTreeQuiet(HKEY_CURRENT_USER, kProgIdKey);
    for (const wchar_t *ext : kExtensions) {
        HKEY hKey = nullptr;
        std::wstring sub = std::wstring(L"Software\\Classes\\") + ext + L"\\OpenWithProgids";
        if (RegOpenKeyExW(HKEY_CURRENT_USER, sub.c_str(), 0, KEY_SET_VALUE, &hKey) == ERROR_SUCCESS) {
            RegDeleteValueW(hKey, kProgIdName);
            RegCloseKey(hKey);
        }
    }
    SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST, nullptr, nullptr);
}

static bool PerformInstall(const InstallOptions &opt, HWND hProgress, HWND hStatus, std::wstring &errMsg) {
    auto setStatus = [&](const wchar_t *txt, int pct) {
        if (hStatus) SetWindowTextW(hStatus, txt);
        if (hProgress) SendMessageW(hProgress, PBM_SETPOS, pct, 0);
    };

    setStatus(L"Extracting files...", 10);
    std::vector<PackedFile> files;
    if (!UnpackPayload(files, errMsg)) return false;

    if (!EnsureDirRecursive(opt.installDir)) {
        errMsg = L"Unable to create target directory:\n" + opt.installDir;
        return false;
    }

    uint64_t totalBytes = 0;
    for (size_t i = 0; i < files.size(); ++i) {
        std::wstring dst = opt.installDir + L"\\" + files[i].name;
        std::wstring st = L"Copying: " + files[i].name;
        int pct = 20 + (int)((i + 1) * 55 / files.size());
        setStatus(st.c_str(), pct);
        if (!WriteAllBytes(dst, files[i].data.data(), files[i].data.size())) {
            errMsg = L"Failed to write file:\n" + dst +
                     L"\nMake sure the application is not currently running.";
            return false;
        }
        totalBytes += files[i].data.size();
    }

    // Copy self as Uninstall.exe
    std::wstring selfExe = GetExePath();
    std::wstring uninstPath = opt.installDir + L"\\Uninstall.exe";
    setStatus(L"Writing uninstaller...", 80);
    if (_wcsicmp(selfExe.c_str(), uninstPath.c_str()) != 0) {
        CopyFileW(selfExe.c_str(), uninstPath.c_str(), FALSE);
    }

    std::wstring exePath = opt.installDir + L"\\Photoviewer.exe";

    if (opt.startMenu) {
        setStatus(L"Creating Start Menu shortcut...", 86);
        std::wstring smDir = GetStartMenuFolder();
        if (!smDir.empty() && EnsureDirRecursive(smDir)) {
            CreateShortcut(smDir + L"\\" + kShortName + L".lnk", exePath, opt.installDir, kAppName, exePath);
            CreateShortcut(smDir + L"\\Uninstall.lnk", uninstPath, opt.installDir,
                           L"Uninstall " + std::wstring(kAppName), uninstPath,
                           L"/UNINSTALL /DIR=\"" + opt.installDir + L"\"");
        }
    }

    if (opt.desktop) {
        setStatus(L"Creating Desktop shortcut...", 92);
        std::wstring deskLnk = GetDesktopShortcutPath();
        if (!deskLnk.empty()) {
            CreateShortcut(deskLnk, exePath, opt.installDir, kAppName, exePath);
        }
    }

    if (opt.registerApp) {
        setStatus(L"Registering with Windows...", 96);
        RegisterShellIntegration(opt.installDir, exePath, uninstPath, totalBytes);
    }

    setStatus(L"Installation completed successfully!", 100);
    return true;
}

static bool PerformUninstall(const InstallOptions &opt) {
    std::wstring dir = opt.installDir;
    if (dir.empty()) {
        // Check registry InstallLocation first
        HKEY hKey = nullptr;
        if (RegOpenKeyExW(HKEY_CURRENT_USER, kUninstallKey, 0, KEY_READ, &hKey) == ERROR_SUCCESS) {
            wchar_t buf[MAX_PATH * 2] = {};
            DWORD sz = sizeof(buf);
            if (RegQueryValueExW(hKey, L"InstallLocation", nullptr, nullptr,
                                 reinterpret_cast<LPBYTE>(buf), &sz) == ERROR_SUCCESS) {
                dir = buf;
            }
            RegCloseKey(hKey);
        }
        if (dir.empty()) dir = GetDefaultInstallDir();
    }

    // Remove Start Menu shortcuts & folder
    std::wstring smDir = GetStartMenuFolder();
    if (!smDir.empty()) {
        DeleteFileW((smDir + L"\\" + kShortName + L".lnk").c_str());
        DeleteFileW((smDir + L"\\Uninstall.lnk").c_str());
        RemoveDirectoryW(smDir.c_str());
    }
    // Remove Desktop shortcut
    std::wstring deskLnk = GetDesktopShortcutPath();
    if (!deskLnk.empty()) DeleteFileW(deskLnk.c_str());

    // Remove registry entries
    UnregisterShellIntegration();

    // Remove installed app files
    const wchar_t *knownFiles[] = {
        L"Photoviewer.exe", L"PhotoViewer64.dll", L"ImagingEngine64.dll",
        L"libstdc++-6.dll", L"libgcc_s_seh-1.dll", L"libwinpthread-1.dll"
    };
    for (const wchar_t *f : knownFiles) {
        DeleteFileW((dir + L"\\" + f).c_str());
    }

    std::wstring selfExe = GetExePath();
    std::wstring uninstPath = dir + L"\\Uninstall.exe";
    if (_wcsicmp(selfExe.c_str(), uninstPath.c_str()) == 0) {
        // Schedule self-delete after process exits
        std::wstring cmd = L"/c ping 127.0.0.1 -n 2 >nul & del /f /q \"" + uninstPath +
                           L"\" & rmdir \"" + dir + L"\"";
        ShellExecuteW(nullptr, L"open", L"cmd.exe", cmd.c_str(), nullptr, SW_HIDE);
    } else {
        DeleteFileW(uninstPath.c_str());
        RemoveDirectoryW(dir.c_str());
    }
    return true;
}

// ---------------- Native Win32 GUI Wizard ----------------

enum {
    IDC_EDIT_DIR     = 1001,
    IDC_BTN_BROWSE   = 1002,
    IDC_CHK_START    = 1003,
    IDC_CHK_DESKTOP  = 1004,
    IDC_CHK_REG      = 1005,
    IDC_CHK_LAUNCH   = 1006,
    IDC_PROGRESS     = 1007,
    IDC_STATUS       = 1008,
    IDC_BTN_INSTALL  = 1009,
    IDC_BTN_CANCEL   = 1010,
};

struct WizardState {
    InstallOptions *opt;
    HFONT hFont;
    HFONT hFontBold;
    HICON hIcon;
    HWND hEditDir, hChkStart, hChkDesk, hChkReg, hChkLaunch;
    HWND hProgress, hStatus, hBtnInstall, hBtnCancel;
    bool done = false;
};

static std::wstring BrowseForDir(HWND owner, const std::wstring &initial) {
    BROWSEINFOW bi = {};
    bi.hwndOwner = owner;
    bi.lpszTitle = L"Select installation folder:";
    bi.ulFlags = BIF_RETURNONLYFSDIRS | BIF_NEWDIALOGSTYLE;
    PIDLIST_ABSOLUTE pidl = SHBrowseForFolderW(&bi);
    if (!pidl) return initial;
    wchar_t path[MAX_PATH] = {};
    std::wstring res = initial;
    if (SHGetPathFromIDListW(pidl, path)) {
        res = path;
        if (!res.empty() && res.back() != L'\\') res += L"\\Photoviewer";
    }
    CoTaskMemFree(pidl);
    return res;
}

static LRESULT CALLBACK WizardWndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto *st = reinterpret_cast<WizardState *>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));
    switch (msg) {
    case WM_CREATE: {
        auto *cs = reinterpret_cast<CREATESTRUCTW *>(lp);
        st = reinterpret_cast<WizardState *>(cs->lpCreateParams);
        SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(st));

        NONCLIENTMETRICSW ncm = {};
        ncm.cbSize = sizeof(ncm);
        SystemParametersInfoW(SPI_GETNONCLIENTMETRICS, sizeof(ncm), &ncm, 0);
        st->hFont = CreateFontIndirectW(&ncm.lfMessageFont);
        LOGFONTW lfBold = ncm.lfMessageFont;
        lfBold.lfWeight = FW_SEMIBOLD;
        lfBold.lfHeight = (LONG)(lfBold.lfHeight * 1.25);
        st->hFontBold = CreateFontIndirectW(&lfBold);
        st->hIcon = LoadIconW(GetModuleHandleW(nullptr), MAKEINTRESOURCEW(IDI_APPICON));

        auto mk = [&](const wchar_t *cls, const wchar_t *txt, DWORD style, int x, int y, int w, int h, int id, HFONT f) {
            HWND c = CreateWindowExW(0, cls, txt, WS_CHILD | WS_VISIBLE | style, x, y, w, h,
                                     hwnd, reinterpret_cast<HMENU>((INT_PTR)id), GetModuleHandleW(nullptr), nullptr);
            if (f) SendMessageW(c, WM_SETFONT, reinterpret_cast<WPARAM>(f), TRUE);
            return c;
        };

        // Header icon & title
        HWND hIco = mk(L"STATIC", L"", SS_ICON | SS_CENTERIMAGE, 20, 16, 48, 48, 0, nullptr);
        SendMessageW(hIco, STM_SETICON, reinterpret_cast<WPARAM>(st->hIcon), 0);
        mk(L"STATIC", kAppName, 0, 80, 18, 410, 24, 0, st->hFontBold);
        mk(L"STATIC", L"Native 64-bit Image Viewer (x64)", 0, 80, 44, 410, 20, 0, st->hFont);

        mk(L"STATIC", L"Destination folder:", 0, 20, 82, 300, 18, 0, st->hFont);
        st->hEditDir = CreateWindowExW(WS_EX_CLIENTEDGE, L"EDIT", st->opt->installDir.c_str(),
                                       WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL,
                                       20, 104, 375, 24, hwnd, (HMENU)(INT_PTR)IDC_EDIT_DIR,
                                       GetModuleHandleW(nullptr), nullptr);
        SendMessageW(st->hEditDir, WM_SETFONT, (WPARAM)st->hFont, TRUE);
        mk(L"BUTTON", L"Browse...", BS_PUSHBUTTON, 402, 103, 92, 26, IDC_BTN_BROWSE, st->hFont);

        st->hChkStart  = mk(L"BUTTON", L"Create Start Menu shortcut", BS_AUTOCHECKBOX, 20, 144, 460, 20, IDC_CHK_START, st->hFont);
        st->hChkDesk   = mk(L"BUTTON", L"Create Desktop shortcut", BS_AUTOCHECKBOX, 20, 168, 460, 20, IDC_CHK_DESKTOP, st->hFont);
        st->hChkReg    = mk(L"BUTTON", L"Register in \"Open with\" (PNG, JPG, WEBP, BMP, GIF, TIF, ICO)", BS_AUTOCHECKBOX, 20, 192, 470, 20, IDC_CHK_REG, st->hFont);
        st->hChkLaunch = mk(L"BUTTON", L"Launch Photoviewer after installation", BS_AUTOCHECKBOX, 20, 216, 460, 20, IDC_CHK_LAUNCH, st->hFont);

        SendMessageW(st->hChkStart, BM_SETCHECK, st->opt->startMenu ? BST_CHECKED : BST_UNCHECKED, 0);
        SendMessageW(st->hChkDesk, BM_SETCHECK, st->opt->desktop ? BST_CHECKED : BST_UNCHECKED, 0);
        SendMessageW(st->hChkReg, BM_SETCHECK, st->opt->registerApp ? BST_CHECKED : BST_UNCHECKED, 0);
        SendMessageW(st->hChkLaunch, BM_SETCHECK, BST_UNCHECKED, 0);

        st->hStatus = mk(L"STATIC", L"Ready to install (no administrator privileges required).", 0, 20, 252, 474, 18, IDC_STATUS, st->hFont);
        st->hProgress = CreateWindowExW(0, PROGRESS_CLASSW, nullptr, WS_CHILD | WS_VISIBLE | PBS_SMOOTH,
                                        20, 274, 474, 20, hwnd, (HMENU)(INT_PTR)IDC_PROGRESS,
                                        GetModuleHandleW(nullptr), nullptr);
        SendMessageW(st->hProgress, PBM_SETRANGE, 0, MAKELPARAM(0, 100));

        st->hBtnInstall = mk(L"BUTTON", L"Install", BS_DEFPUSHBUTTON, 286, 310, 100, 28, IDC_BTN_INSTALL, st->hFont);
        st->hBtnCancel  = mk(L"BUTTON", L"Cancel", BS_PUSHBUTTON, 394, 310, 100, 28, IDC_BTN_CANCEL, st->hFont);
        return 0;
    }
    case WM_COMMAND: {
        if (!st) break;
        int id = LOWORD(wp);
        if (id == IDC_BTN_BROWSE) {
            wchar_t cur[MAX_PATH * 2] = {};
            GetWindowTextW(st->hEditDir, cur, (int)(sizeof(cur) / sizeof(cur[0])));
            std::wstring chosen = BrowseForDir(hwnd, cur);
            SetWindowTextW(st->hEditDir, chosen.c_str());
        } else if (id == IDC_BTN_CANCEL) {
            DestroyWindow(hwnd);
        } else if (id == IDC_BTN_INSTALL) {
            if (st->done) {
                if (SendMessageW(st->hChkLaunch, BM_GETCHECK, 0, 0) == BST_CHECKED) {
                    std::wstring exe = st->opt->installDir + L"\\Photoviewer.exe";
                    ShellExecuteW(nullptr, L"open", exe.c_str(), nullptr, st->opt->installDir.c_str(), SW_SHOWNORMAL);
                }
                DestroyWindow(hwnd);
                return 0;
            }
            wchar_t dirBuf[MAX_PATH * 2] = {};
            GetWindowTextW(st->hEditDir, dirBuf, (int)(sizeof(dirBuf) / sizeof(dirBuf[0])));
            st->opt->installDir  = dirBuf;
            st->opt->startMenu   = (SendMessageW(st->hChkStart, BM_GETCHECK, 0, 0) == BST_CHECKED);
            st->opt->desktop     = (SendMessageW(st->hChkDesk, BM_GETCHECK, 0, 0) == BST_CHECKED);
            st->opt->registerApp = (SendMessageW(st->hChkReg, BM_GETCHECK, 0, 0) == BST_CHECKED);
            st->opt->launchAfter = (SendMessageW(st->hChkLaunch, BM_GETCHECK, 0, 0) == BST_CHECKED);

            EnableWindow(st->hBtnInstall, FALSE);
            EnableWindow(st->hEditDir, FALSE);
            std::wstring err;
            bool ok = PerformInstall(*st->opt, st->hProgress, st->hStatus, err);
            if (!ok) {
                MessageBoxW(hwnd, err.c_str(), L"Installation Error", MB_ICONERROR | MB_OK);
                EnableWindow(st->hBtnInstall, TRUE);
                EnableWindow(st->hEditDir, TRUE);
                return 0;
            }
            st->done = true;
            SetWindowTextW(st->hBtnInstall, L"Finish");
            EnableWindow(st->hBtnInstall, TRUE);
            EnableWindow(st->hBtnCancel, FALSE);
        }
        return 0;
    }
    case WM_CTLCOLORSTATIC: {
        HDC hdc = reinterpret_cast<HDC>(wp);
        SetBkMode(hdc, TRANSPARENT);
        return reinterpret_cast<LRESULT>(GetSysColorBrush(COLOR_BTNFACE));
    }
    case WM_DESTROY:
        if (st) {
            if (st->hFont) DeleteObject(st->hFont);
            if (st->hFontBold) DeleteObject(st->hFontBold);
        }
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void ParseArgs(InstallOptions &opt) {
    opt.installDir = GetDefaultInstallDir();
    int argc = 0;
    LPWSTR *argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (!argv) return;
    for (int i = 1; i < argc; ++i) {
        std::wstring a = argv[i];
        if (_wcsicmp(a.c_str(), L"/S") == 0 || _wcsicmp(a.c_str(), L"-S") == 0) {
            opt.silent = true;
        } else if (_wcsicmp(a.c_str(), L"/UNINSTALL") == 0 || _wcsicmp(a.c_str(), L"--uninstall") == 0) {
            opt.uninstall = true;
        } else if (_wcsicmp(a.c_str(), L"/NOSTARTMENU") == 0) {
            opt.startMenu = false;
        } else if (_wcsicmp(a.c_str(), L"/NODESKTOP") == 0) {
            opt.desktop = false;
        } else if (_wcsicmp(a.c_str(), L"/NOREG") == 0) {
            opt.registerApp = false;
        } else if (_wcsnicmp(a.c_str(), L"/DIR=", 5) == 0) {
            std::wstring d = a.substr(5);
            while (!d.empty() && d.front() == L'"') d.erase(d.begin());
            while (!d.empty() && d.back() == L'"') d.pop_back();
            if (!d.empty()) opt.installDir = d;
        }
    }
    LocalFree(argv);
}

int WINAPI wWinMain(HINSTANCE hInst, HINSTANCE, LPWSTR, int nCmdShow) {
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    INITCOMMONCONTROLSEX icc = { sizeof(icc), ICC_PROGRESS_CLASS | ICC_STANDARD_CLASSES };
    InitCommonControlsEx(&icc);

    InstallOptions opt;
    ParseArgs(opt);

    if (opt.uninstall) {
        if (!opt.silent) {
            int ans = MessageBoxW(nullptr,
                                  L"Are you sure you want to uninstall Photoviewer?",
                                  kAppName, MB_ICONQUESTION | MB_YESNO);
            if (ans != IDYES) { CoUninitialize(); return 0; }
        }
        PerformUninstall(opt);
        if (!opt.silent) {
            MessageBoxW(nullptr, L"Photoviewer has been uninstalled.", kAppName, MB_ICONINFORMATION | MB_OK);
        }
        CoUninitialize();
        return 0;
    }

    if (opt.silent) {
        std::wstring err;
        bool ok = PerformInstall(opt, nullptr, nullptr, err);
        CoUninitialize();
        return ok ? 0 : 1;
    }

    WNDCLASSEXW wc = {};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = WizardWndProc;
    wc.hInstance = hInst;
    wc.hIcon = LoadIconW(hInst, MAKEINTRESOURCEW(IDI_APPICON));
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.hbrBackground = reinterpret_cast<HBRUSH>(COLOR_BTNFACE + 1);
    wc.lpszClassName = L"WPVSetupWizardClass";
    RegisterClassExW(&wc);

    int winW = 528, winH = 392;
    int scrW = GetSystemMetrics(SM_CXSCREEN);
    int scrH = GetSystemMetrics(SM_CYSCREEN);
    WizardState state = {};
    state.opt = &opt;

    HWND hwnd = CreateWindowExW(
        0, wc.lpszClassName, L"Photoviewer Setup",
        WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX,
        (scrW - winW) / 2, (scrH - winH) / 2, winW, winH,
        nullptr, nullptr, hInst, &state);
    ShowWindow(hwnd, nCmdShow ? nCmdShow : SW_SHOWNORMAL);
    UpdateWindow(hwnd);

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    CoUninitialize();
    return 0;
}
