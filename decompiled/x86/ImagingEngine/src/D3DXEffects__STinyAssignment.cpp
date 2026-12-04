// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::STinyAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::STinyAssignment::STinyAssignment
// Address: 10166ac0   Size: 14 bytes
// Mangled: ??0STinyAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::STinyAssignment::STinyAssignment(void) */

STinyAssignment * __thiscall D3DXEffects::STinyAssignment::STinyAssignment(STinyAssignment *this)

{
  *(undefined4 *)(this->pad_0x0 + 0xc) = 0;
  *(uint *)&this->field_0x10 = *(uint *)&this->field_0x10 & 0xf87fffff;
  return this;
}

