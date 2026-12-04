// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThemeUtilPrivate
#include "../types.h"

// ==========================================================================
// ThemeUtilPrivate::GetFallbackTitleFont
// Address: 10087e2c   Size: 119 bytes
// Mangled: ?GetFallbackTitleFont@ThemeUtilPrivate@@YGPAUHFONT__@@XZ
// ==========================================================================
/* struct HFONT__ * __stdcall ThemeUtilPrivate::GetFallbackTitleFont(void) */

HFONT__ * ThemeUtilPrivate::GetFallbackTitleFont(void)

{
  int nNumber;
  HFONT__ *pHVar1;
  int iVar2;
  int *piVar3;
  LOGFONTW *pLVar4;
  int local_c0 [23];
  LOGFONTW local_64;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_64)[1].lfWidth;
  SystemParametersInfoW(0x1f,0x5c,local_c0,0);
  nNumber = (local_c0[0] << 2) / 3;
  piVar3 = local_c0;
  pLVar4 = &local_64;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    pLVar4->lfHeight = *piVar3;
    piVar3 = piVar3 + 1;
    pLVar4 = (LOGFONTW *)&pLVar4->lfWidth;
  }
  if (nNumber != 0) {
    local_64.lfHeight = MulDiv(nNumber,DAT_100a50e0,0x48);
    local_64.lfHeight = -local_64.lfHeight;
  }
  CreateFontIndirectW(&local_64);
  pHVar1 = (HFONT__ *)__security_check_cookie(local_8 ^ (uint)&(&local_64)[1].lfWidth);
  return pHVar1;
}

