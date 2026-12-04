// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::OS
#include "../types.h"

// ==========================================================================
// Base::OS::IsVistaOrGreater
// Address: 1800029c0   Size: 133 bytes
// Mangled: ?IsVistaOrGreater@OS@Base@@YA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl Base::OS::IsVistaOrGreater(void) */

bool __cdecl Base::OS::IsVistaOrGreater(void)

{
  BOOL BVar1;
  undefined1 auStack_158 [32];
  _OSVERSIONINFOW local_138;
  ulonglong local_18;
  
                    /* 0x29c0  44  ?IsVistaOrGreater@OS@Base@@YA_NXZ */
  local_18 = __security_cookie ^ (ulonglong)auStack_158;
  memset(&local_138.dwMajorVersion,0,0x118);
  local_138.dwOSVersionInfoSize = 0x11c;
  BVar1 = GetVersionExW(&local_138);
  if (BVar1 == 0) {
    local_138.dwOSVersionInfoSize = 0x114;
    BVar1 = GetVersionExW(&local_138);
    if (BVar1 == 0) {
      return false;
    }
  }
  return 5 < local_138.dwMajorVersion;
}

