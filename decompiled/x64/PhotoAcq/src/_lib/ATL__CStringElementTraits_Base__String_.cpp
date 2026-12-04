// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringElementTraits<Base::String>
#include "../../types.h"

// ==========================================================================
// ATL::CStringElementTraits<Base::String>::Hash
// Address: 180015bc0   Size: 68 bytes
// Mangled: ?Hash@?$CStringElementTraits@VString@Base@@@ATL@@SAKPEBG@Z
// ==========================================================================
/* public: static unsigned long __cdecl ATL::CStringElementTraits<class Base::String>::Hash(unsigned
   short const * __ptr64) */

ulong __cdecl ATL::CStringElementTraits<Base::String>::Hash(ushort *param_1)

{
  code *pcVar1;
  ulong uVar2;
  ushort uVar3;
  
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  uVar2 = 0;
  uVar3 = *param_1;
  while (uVar3 != 0) {
    param_1 = param_1 + 1;
    uVar2 = uVar2 * 0x21 + (uint)uVar3;
    uVar3 = *param_1;
  }
  return uVar2;
}

