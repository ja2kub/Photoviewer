// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::ChTraitsCRT<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL::ChTraitsCRT<unsigned_short>::SafeStringLen
// Address: 1800433e8   Size: 24 bytes
// Mangled: ?SafeStringLen@?$ChTraitsCRT@G@ATL@@SAHPEBG@Z
// ==========================================================================
/* public: static int __cdecl ATL::ChTraitsCRT<unsigned short>::SafeStringLen(unsigned short const *
   __ptr64) */

int __cdecl ATL::ChTraitsCRT<unsigned_short>::SafeStringLen(ushort *param_1)

{
  longlong lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_1[lVar1] != 0);
  return (int)lVar1;
}

