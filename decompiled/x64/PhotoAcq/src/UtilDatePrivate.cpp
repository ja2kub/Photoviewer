// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UtilDatePrivate
#include "../types.h"

// ==========================================================================
// UtilDatePrivate::GetBiDiDateFlags
// Address: 180008c60   Size: 221 bytes
// Mangled: ?GetBiDiDateFlags@UtilDatePrivate@@YAKK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned long __cdecl UtilDatePrivate::GetBiDiDateFlags(unsigned long) */

ulong __cdecl UtilDatePrivate::GetBiDiDateFlags(ulong param_1)

{
  LCID Locale;
  int iVar1;
  ulong uVar2;
  undefined1 auStack_58 [32];
  uint local_38 [2];
  WCHAR local_30 [7];
  ushort local_22;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  local_38[0] = 1;
  uVar2 = 0x10;
  Locale = ConvertDefaultLocale(0x400);
  iVar1 = GetLocaleInfoW(Locale,0x58,local_30,0x10);
  if (((iVar1 != 0) && ((local_22 & 0x800) != 0)) &&
     (iVar1 = GetLocaleInfoW(Locale,0x20001009,(LPWSTR)local_38,2), iVar1 != 0)) {
    if (((ushort)Locale & 0x3ff) == 0xd) {
      if (((param_1 & 1) != 0) && (local_38[0] != 8)) {
        return 0x10;
      }
    }
    else {
      if (0x17 < local_38[0]) {
        return 0x10;
      }
      if ((0x801d42U >> (local_38[0] & 0x1f) & 1) == 0) {
        return 0x10;
      }
    }
    uVar2 = 0x20;
  }
  return uVar2;
}

