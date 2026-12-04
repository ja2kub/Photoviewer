// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringElementTraits<Base::String>
#include "../../types.h"

// ==========================================================================
// ATL::CStringElementTraits<Base::String>::Hash
// Address: 1003089a   Size: 53 bytes
// Mangled: ?Hash@?$CStringElementTraits@VString@Base@@@ATL@@SAKPBG@Z
// ==========================================================================
/* public: static unsigned long __cdecl ATL::CStringElementTraits<class Base::String>::Hash(unsigned
   short const *) */

ulong __cdecl ATL::CStringElementTraits<Base::String>::Hash(ushort *param_1)

{
  ushort uVar1;
  ushort *in_ECX;
  ushort *extraout_EDX;
  ulong uVar2;
  
  if (in_ECX == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    in_ECX = extraout_EDX;
  }
  uVar2 = 0;
  uVar1 = *in_ECX;
  while (uVar1 != 0) {
    in_ECX = in_ECX + 1;
    uVar2 = uVar2 * 0x21 + (uint)uVar1;
    uVar1 = *in_ECX;
  }
  return uVar2;
}

