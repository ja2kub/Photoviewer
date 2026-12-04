// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../compat.h"

// ==========================================================================
// ATL___AtlRaiseException
// Address: 00401f33   Size: 13 bytes
// Mangled: ?_AtlRaiseException@ATL@@YGXKK@Z
// ==========================================================================
/* void __stdcall ATL_AtlRaiseException(unsigned long,unsigned long) */

void ATL_AtlRaiseException(ulong param_1,ulong param_2)

{
  DWORD in_ECX;
  
                    /* WARNING: Subroutine does not return */
  RaiseException(in_ECX,1,0,(ULONG_PTR *)0x0);
}

// ==========================================================================
// ATL__AtlThrowImpl
// Address: 00401f47   Size: 10 bytes
// Mangled: ?AtlThrowImpl@ATL@@YGXJ@Z
// ==========================================================================
/* void __stdcall ATL_AtlThrowImpl(long) */

void ATL_AtlThrowImpl(long param_1)

{
  ulong in_stack_00000008;
  
  _AtlRaiseException(param_1,in_stack_00000008);
  return;
}

