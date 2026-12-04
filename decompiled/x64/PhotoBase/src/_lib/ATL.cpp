// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::BaseAtlThrow
// Address: 1800026e0   Size: 9 bytes
// Mangled: ?BaseAtlThrow@ATL@@YAXJ@Z
// ==========================================================================
/* void __cdecl ATL::BaseAtlThrow(long) */

void __cdecl ATL::BaseAtlThrow(long param_1)

{
                    /* 0x26e0  20  ?BaseAtlThrow@ATL@@YAXJ@Z
                       0x26e0  58  ?Throw@Base@@YAXJ@Z */
                    /* WARNING: Subroutine does not return */
  BasePrivate::ThrowImpl(param_1);
}

// ==========================================================================
// ATL::BaseAtlThrowLastError
// Address: 1800026f0   Size: 30 bytes
// Mangled: ?BaseAtlThrowLastError@ATL@@YAXXZ
// ==========================================================================
/* void __cdecl ATL::BaseAtlThrowLastError(void) */

void __cdecl ATL::BaseAtlThrowLastError(void)

{
  DWORD DVar1;
  
                    /* 0x26f0  21  ?BaseAtlThrowLastError@ATL@@YAXXZ
                       0x26f0  59  ?ThrowLastError@Base@@YAXXZ */
  DVar1 = GetLastError();
                    /* WARNING: Subroutine does not return */
  BasePrivate::ThrowImpl(DVar1 & 0xffff | 0x80070000);
}

