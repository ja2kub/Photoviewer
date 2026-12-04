// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::AtlThrowImpl
// Address: 140001ef4   Size: 15 bytes
// Mangled: ?AtlThrowImpl@ATL@@YAXJ@Z
// ==========================================================================
/* void __cdecl ATL::AtlThrowImpl(long) */

void __cdecl ATL::AtlThrowImpl(long param_1)

{
  code *pcVar1;
  ulong in_EDX;
  
  _AtlRaiseException(0xc0000017,in_EDX);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::_AtlRaiseException
// Address: 1400026ac   Size: 17 bytes
// Mangled: ?_AtlRaiseException@ATL@@YAXKK@Z
// ==========================================================================
/* void __cdecl ATL::_AtlRaiseException(unsigned long,unsigned long) */

void __cdecl ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400026b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(param_1,1,0);
  return;
}

