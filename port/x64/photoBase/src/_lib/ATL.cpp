// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// BaseAtlThrow
// Address: 1800026e0   Size: 9 bytes
// Mangled: ?BaseAtlThrow@ATL@@YAXJ@Z
// ==========================================================================
/* void __cdecl BaseAtlThrow(long) */

void __cdecl BaseAtlThrow(long param_1)

{
                    /* 0x26e0  20  ?BaseAtlThrow@ATL@@YAXJ@Z
                       0x26e0  58  ?Throw@Base@@YAXJ@Z */
                    /* WARNING: Subroutine does not return */
  BasePrivate__ThrowImpl(param_1);
}

// ==========================================================================
// BaseAtlThrowLastError
// Address: 1800026f0   Size: 30 bytes
// Mangled: ?BaseAtlThrowLastError@ATL@@YAXXZ
// ==========================================================================
/* void __cdecl BaseAtlThrowLastError(void) */

void __cdecl BaseAtlThrowLastError(void)

{
  DWORD DVar1;
  
                    /* 0x26f0  21  ?BaseAtlThrowLastError@ATL@@YAXXZ
                       0x26f0  59  ?ThrowLastError@Base@@YAXXZ */
  DVar1 = GetLastError();
                    /* WARNING: Subroutine does not return */
  BasePrivate__ThrowImpl(DVar1 & 0xffff | 0x80070000);
}

