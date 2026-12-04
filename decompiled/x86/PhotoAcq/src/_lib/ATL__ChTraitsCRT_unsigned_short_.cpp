// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::ChTraitsCRT<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL::ChTraitsCRT<unsigned_short>::StringCompare
// Address: 1001e79f   Size: 45 bytes
// Mangled: ?StringCompare@?$ChTraitsCRT@G@ATL@@SAHPBG0@Z
// ==========================================================================
/* public: static int __cdecl ATL::ChTraitsCRT<unsigned short>::StringCompare(unsigned short const
   *,unsigned short const *) */

int __cdecl ATL::ChTraitsCRT<unsigned_short>::StringCompare(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *in_ECX;
  ushort *in_EDX;
  bool bVar2;
  
  while( true ) {
    uVar1 = *in_ECX;
    bVar2 = uVar1 < *in_EDX;
    if (uVar1 != *in_EDX) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = in_ECX[1];
    bVar2 = uVar1 < in_EDX[1];
    if (uVar1 != in_EDX[1]) break;
    in_ECX = in_ECX + 2;
    in_EDX = in_EDX + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return -(uint)bVar2 | 1;
}

// ==========================================================================
// ATL::ChTraitsCRT<unsigned_short>::SafeStringLen
// Address: 1004335e   Size: 33 bytes
// Mangled: ?SafeStringLen@?$ChTraitsCRT@G@ATL@@SAHPBG@Z
// ==========================================================================
/* public: static int __cdecl ATL::ChTraitsCRT<unsigned short>::SafeStringLen(unsigned short const
   *) */

int __cdecl ATL::ChTraitsCRT<unsigned_short>::SafeStringLen(ushort *param_1)

{
  short *psVar1;
  short sVar2;
  short *in_ECX;
  int iVar3;
  
  if (in_ECX == (short *)0x0) {
    iVar3 = 0;
  }
  else {
    psVar1 = in_ECX + 1;
    do {
      sVar2 = *in_ECX;
      in_ECX = in_ECX + 1;
    } while (sVar2 != 0);
    iVar3 = (int)in_ECX - (int)psVar1 >> 1;
  }
  return iVar3;
}

