// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__GhidraQ_anonymous_namespace
#include "../types.h"

// ==========================================================================
// PicList__GhidraQ_anonymous_namespace__GetUseSystemColors
// Address: 18008733c   Size: 267 bytes
// ==========================================================================
ulonglong PicList__Gh_anonymous_namespace__GetUseSystemColors(void)

{
  bool bVar1;
  HRESULT HVar2;
  undefined7 extraout_var;
  ulonglong uVar3;
  HTHEME hTheme;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  COLORREF local_res8 [8];
  
  bVar1 = UIBase__IsHighContrastOn();
  if (bVar1) {
    uVar3 = CONCAT71(extraout_var,1);
  }
  else {
    hTheme = OpenThemeData((HWND)0x0,L"LISTVIEW");
    if (hTheme == (HTHEME)0x0) {
      uVar3 = 1;
    }
    else {
      local_res8[0] = 0;
      HVar2 = GetThemeColor(hTheme,0,0,0xeda,local_res8);
      if (HVar2 < 0) {
        HVar2 = CloseThemeData(hTheme);
        uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_00,HVar2) >> 8),1);
      }
      else if ((byte)((ulonglong)
                      (((local_res8[0] & 0xffff) >> 8) * 0x24b + (local_res8[0] & 0xff) * 299 +
                      (local_res8[0] >> 0x10 & 0xff) * 0x72) / 1000) < 0xeb) {
        HVar2 = CloseThemeData(hTheme);
        uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_01,HVar2) >> 8),1);
      }
      else {
        HVar2 = CloseThemeData(hTheme);
        uVar3 = CONCAT44(extraout_var_02,HVar2) & 0xffffffffffffff00;
      }
    }
  }
  return uVar3;
}

