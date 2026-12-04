// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::BaseAtlThrow
// Address: 10002110   Size: 13 bytes
// Mangled: ?BaseAtlThrow@ATL@@YGXJ@Z
// ==========================================================================
/* void __stdcall ATL::BaseAtlThrow(long) */

void ATL::BaseAtlThrow(long param_1)

{
  long unaff_EBP;
  
                    /* 0x2110  20  ?BaseAtlThrow@ATL@@YGXJ@Z
                       0x2110  58  ?Throw@Base@@YGXJ@Z */
                    /* WARNING: Subroutine does not return */
  BasePrivate::ThrowImpl(unaff_EBP);
}

// ==========================================================================
// ATL::BaseAtlThrowLastError
// Address: 10002130   Size: 20 bytes
// Mangled: ?BaseAtlThrowLastError@ATL@@YGXXZ
// ==========================================================================
/* void __stdcall ATL::BaseAtlThrowLastError(void) */

void ATL::BaseAtlThrowLastError(void)

{
  long in_stack_00000004;
  
                    /* 0x2130  21  ?BaseAtlThrowLastError@ATL@@YGXXZ
                       0x2130  59  ?ThrowLastError@Base@@YGXXZ */
  GetLastError();
                    /* WARNING: Subroutine does not return */
  BasePrivate::ThrowImpl(in_stack_00000004);
}

