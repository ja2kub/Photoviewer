// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThemeUtil
#include "../types.h"

// ==========================================================================
// ThemeUtil::GetTaskDialogHeaderFont
// Address: 10087ea9   Size: 127 bytes
// Mangled: ?GetTaskDialogHeaderFont@ThemeUtil@@YGXPAUHWND__@@PAPAUHFONT__@@@Z
// ==========================================================================
/* void __stdcall ThemeUtil::GetTaskDialogHeaderFont(struct HWND__ *,struct HFONT__ * *) */

void ThemeUtil::GetTaskDialogHeaderFont(HWND__ *param_1,HFONT__ **param_2)

{
  HTHEME hTheme;
  HRESULT HVar1;
  HFONT pHVar2;
  HFONT__ *pHVar3;
  HWND in_ECX;
  int *in_EDX;
  LOGFONTW local_64;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_64)[1].lfWidth;
  hTheme = OpenThemeData(in_ECX,L"TASKDIALOG");
  if (hTheme != (HTHEME)0x0) {
    memset(&local_64,0,0x5c);
    HVar1 = GetThemeFont(hTheme,(HDC)0x0,2,0,0xd2,&local_64);
    if (-1 < HVar1) {
      pHVar2 = CreateFontIndirectW(&local_64);
      *in_EDX = (int)pHVar2;
    }
    CloseThemeData(hTheme);
  }
  if (*in_EDX == 0) {
    pHVar3 = ThemeUtilPrivate::GetFallbackTitleFont();
    *in_EDX = (int)pHVar3;
  }
  __security_check_cookie(local_8 ^ (uint)&(&local_64)[1].lfWidth);
  return;
}

