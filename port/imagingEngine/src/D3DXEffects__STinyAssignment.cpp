// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: STinyAssignment
#include "../compat.h"

// ==========================================================================
// STinyAssignment
// Address: 10166ac0   Size: 14 bytes
// Mangled: ??0STinyAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_STinyAssignment_STinyAssignment(void) */

STinyAssignment * __thiscall D3DXEffects_STinyAssignment_STinyAssignment(STinyAssignment *self)

{
  *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
  *(uint *)&self->field_0x10 = *(uint *)&self->field_0x10 & 0xf87fffff;
  return self;
}

