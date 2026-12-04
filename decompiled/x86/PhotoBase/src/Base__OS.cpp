// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::OS
#include "../types.h"

// ==========================================================================
// Base::OS::IsVistaOrGreater
// Address: 10002350   Size: 123 bytes
// Mangled: ?IsVistaOrGreater@OS@Base@@YG_NXZ
// ==========================================================================
/* bool __stdcall Base::OS::IsVistaOrGreater(void) */

bool Base::OS::IsVistaOrGreater(void)

{
  undefined1 uVar1;
  BOOL BVar2;
  _OSVERSIONINFOW local_124;
  DWORD local_8;
  
                    /* 0x2350  44  ?IsVistaOrGreater@OS@Base@@YG_NXZ */
  local_8 = ___security_cookie ^ (uint)&(&local_124)[1].dwBuildNumber;
  memset(&local_124.dwMajorVersion,0,0x118);
  local_124.dwOSVersionInfoSize = 0x11c;
  BVar2 = GetVersionExW(&local_124);
  if (BVar2 == 0) {
    local_124.dwOSVersionInfoSize = 0x114;
    GetVersionExW(&local_124);
  }
  uVar1 = __security_check_cookie(local_8 ^ (uint)&(&local_124)[1].dwBuildNumber);
  return (bool)uVar1;
}

