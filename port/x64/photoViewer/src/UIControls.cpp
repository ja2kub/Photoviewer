// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls
#include "../types.h"
extern "C" int __stdcall MessageBoxW(HWND, LPCWSTR, LPCWSTR, UINT);

// ==========================================================================
// UIControls__TaskDialogBox
// Address: 18007cca4   Size: 231 bytes
// Mangled: ?TaskDialogBox@UIControls@@YAHPEBG00PEAUHWND__@@HPEAG@Z
// ==========================================================================
/* int __cdecl UIControls__TaskDialogBox(unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,struct HWND__ * __ptr64,int,unsigned short * __ptr64) */

int __cdecl
UIControls__TaskDialogBox
          (ushort *param_1,ushort *param_2,ushort *param_3,HWND__ *param_4,int param_5,
          ushort *param_6)

{
  (void)param_5;
  (void)param_6;

  #pragma pack(push, 1)
  struct PvTaskDialogConfig {
    UINT cbSize;                      // 0x00
    HWND hwndParent;                  // 0x04
    HINSTANCE hInstance;              // 0x0C
    DWORD dwFlags;                    // 0x14
    DWORD dwCommonButtons;            // 0x18
    LPCWSTR pszWindowTitle;           // 0x1C
    HICON hMainIcon;                  // 0x24
    LPCWSTR pszMainInstruction;       // 0x2C
    LPCWSTR pszContent;               // 0x34
    UINT cButtons;                    // 0x3C
    const void *pButtons;             // 0x40
    int nDefaultButton;               // 0x48
    UINT cRadioButtons;               // 0x4C
    const void *pRadioButtons;        // 0x50
    int nDefaultRadioButton;          // 0x58
    LPCWSTR pszVerificationText;      // 0x5C
    LPCWSTR pszExpandedInformation;   // 0x64
    LPCWSTR pszExpandedControlText;   // 0x6C
    LPCWSTR pszCollapsedControlText;  // 0x74
    HICON hFooterIcon;                // 0x7C
    LPCWSTR pszFooter;                // 0x84
    void *pfCallback;                 // 0x8C
    LONG_PTR lpCallbackData;          // 0x94
    UINT cxWidth;                     // 0x9C
  };
  #pragma pack(pop)
  static_assert(sizeof(PvTaskDialogConfig) == 0xA0, "PvTaskDialogConfig size mismatch");

  PvTaskDialogConfig cfg = {};
  cfg.cbSize = (UINT)sizeof(cfg);
  if (param_4 != (HWND__ *)0x0 && IsWindow((HWND)param_4) != 0) {
    cfg.hwndParent = (HWND)param_4;
  }
  cfg.dwFlags = 0x02 | 0x08; // TDF_USE_HICON_MAIN | TDF_ALLOW_DIALOG_CANCELLATION
  cfg.dwCommonButtons = 1;   // TDCBF_OK_BUTTON
  cfg.pszWindowTitle = (LPCWSTR)param_1;
  cfg.hMainIcon = LoadIconW((HINSTANCE)0x0, (LPCWSTR)0x7f01); // IDI_HAND / IDI_ERROR
  cfg.pszMainInstruction = (LPCWSTR)param_2;
  cfg.pszContent = (LPCWSTR)param_3;

  int nButton = 2;
  int nRadio = 0;
  int nVerified = 0;
  long hr = (long)IsolationAwareTaskDialogIndirect(
                (_TASKDIALOGCONFIG *)&cfg, &nButton, &nRadio, &nVerified);
  if (hr < 0) {
    MessageBoxW(cfg.hwndParent,
                cfg.pszMainInstruction ? cfg.pszMainInstruction : L"",
                cfg.pszWindowTitle ? cfg.pszWindowTitle : L"Photoviewer",
                0x00000040u); // MB_OK | MB_ICONINFORMATION
    return 1;
  }
  return nButton;
}

