// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UtilDatePrivate
#include "../types.h"

// ==========================================================================
// UtilDatePrivate::GetBiDiDateFlags
// Address: 1001591b   Size: 176 bytes
// Mangled: ?GetBiDiDateFlags@UtilDatePrivate@@YGKK@Z
// ==========================================================================
/* unsigned long __stdcall UtilDatePrivate::GetBiDiDateFlags(unsigned long) */

ulong UtilDatePrivate::GetBiDiDateFlags(ulong param_1)

{
  LCID Locale;
  int iVar1;
  ulong uVar2;
  WCHAR local_2c [9];
  uint local_1a;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_2c + 0x14);
  local_2c[0] = L'\x01';
  local_2c[1] = L'\0';
  Locale = ConvertDefaultLocale(0x400);
  iVar1 = GetLocaleInfoW(Locale,0x58,local_2c + 2,0x10);
  if ((iVar1 != 0) && ((local_1a & 0x800) != 0)) {
    GetLocaleInfoW(Locale,0x20001009,local_2c,2);
  }
  uVar2 = __security_check_cookie(local_8 ^ (uint)(local_2c + 0x14));
  return uVar2;
}

