// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::RunTimeHelper
#include "../types.h"

// ==========================================================================
// WTL::RunTimeHelper::SizeOf_REBARBANDINFO
// Address: 1800670b4   Size: 154 bytes
// Mangled: ?SizeOf_REBARBANDINFO@RunTimeHelper@WTL@@YAIXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned int __cdecl WTL::RunTimeHelper::SizeOf_REBARBANDINFO(void) */

uint __cdecl WTL::RunTimeHelper::SizeOf_REBARBANDINFO(void)

{
  BOOL BVar1;
  long lVar2;
  undefined1 auStack_168 [32];
  ulong local_148 [4];
  _OSVERSIONINFOW local_138;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_168;
  local_138.dwOSVersionInfoSize = 0x114;
  memset(&local_138.dwMajorVersion,0,0x110);
  BVar1 = GetVersionExW(&local_138);
  if ((BVar1 != 0) && (5 < local_138.dwMajorVersion)) {
    local_148[0] = 0;
    local_148[1] = 0;
    lVar2 = ATL::AtlGetCommCtrlVersion(local_148,local_148 + 1);
    if ((-1 < lVar2) && (5 < local_148[0])) {
      return 0x80;
    }
  }
  return 0x6c;
}

