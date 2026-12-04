// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThemeUtilPrivate
#include "../types.h"

// ==========================================================================
// ThemeUtilPrivate__GetFallbackTitleFont
// Address: 18008d368   Size: 127 bytes
// Mangled: ?GetFallbackTitleFont@ThemeUtilPrivate@@YAPEAUHFONT__@@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HFONT__ * __ptr64 __cdecl ThemeUtilPrivate__GetFallbackTitleFont(void) */

HFONT__ * __cdecl ThemeUtilPrivate__GetFallbackTitleFont(void)

{
  HFONT__ *pHVar1;
  tagLOGFONTW *pvParam;
  bool bVar2;
  undefined1 auStack_98[32];
  tagLOGFONTW local_78;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_98;
  memset(&local_78,0,0x5c);
  bVar2 = false;
  pvParam = &local_78;
  SystemParametersInfoW(0x1f,0x5c,pvParam,0);
  pHVar1 = UIBase__CreateFontWithPointSizeFromLogFont
                     (&local_78,
                      (local_78.lfHeight * 4) / 3 + (local_78.lfHeight * 4 >> 0x1f) +
                      ((local_78.lfHeight & 0x3fffffffU) >> 0x1d),SUB81(pvParam,0),bVar2);
  return pHVar1;
}

// ==========================================================================
// ThemeUtilPrivate__GetThemeFont
// Address: 18008d3f0   Size: 196 bytes
// Mangled: ?GetThemeFont@ThemeUtilPrivate@@YAXPEAUHWND__@@PEBGHHHPEAPEAUHFONT__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ThemeUtilPrivate__GetThemeFont(struct HWND__ * __ptr64,unsigned short const *
   __ptr64,int,int,int,struct HFONT__ * __ptr64 * __ptr64) */

void __cdecl
ThemeUtilPrivate__GetThemeFont
          (HWND__ *param_1,ushort *param_2,int param_3,int param_4,int param_5,HFONT__ **param_6)

{
}

