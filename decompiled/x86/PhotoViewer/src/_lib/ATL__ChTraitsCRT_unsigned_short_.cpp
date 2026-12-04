// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::ChTraitsCRT<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL::ChTraitsCRT<unsigned_short>::SafeStringLen
// Address: 100291d9   Size: 33 bytes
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

// ==========================================================================
// ATL::ChTraitsCRT<unsigned_short>::StringCompare
// Address: 1006bb5d   Size: 48 bytes
// Mangled: ?StringCompare@?$ChTraitsCRT@G@ATL@@SAHPBG0@Z
// ==========================================================================
/* public: static int __cdecl ATL::ChTraitsCRT<unsigned short>::StringCompare(unsigned short const
   *,unsigned short const *) */

int __cdecl ATL::ChTraitsCRT<unsigned_short>::StringCompare(ushort *param_1,ushort *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *in_ECX;
  bool bVar3;
  
  pwVar2 = L"Button";
  while( true ) {
    wVar1 = *in_ECX;
    bVar3 = (ushort)wVar1 < (ushort)*pwVar2;
    if (wVar1 != *pwVar2) break;
    if (wVar1 == L'\0') {
      return 0;
    }
    wVar1 = in_ECX[1];
    bVar3 = (ushort)wVar1 < (ushort)pwVar2[1];
    if (wVar1 != pwVar2[1]) break;
    in_ECX = in_ECX + 2;
    pwVar2 = pwVar2 + 2;
    if (wVar1 == L'\0') {
      return 0;
    }
  }
  return -(uint)bVar3 | 1;
}

