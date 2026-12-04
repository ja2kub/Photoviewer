// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPass
#include "../compat.h"

// ==========================================================================
// CPass__dtor_CPass
// Address: 1011ecf1   Size: 75 bytes
// Mangled: ??1CPass@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CPass__dtor_CPass(void) */

void __thiscall D3DXEffects__Compiler__CPass__dtor_CPass(CPass *self)

{
  CVariable *this_00;
  CPass *this_01;
  
  this_00 = *(CVariable **)&self->field_0x28;
  if (this_00 != (CVariable *)0x0) {
    CVariable__dtor_CVariable(this_00);
    BasePrivate__Delete(this_00);
  }
  *(undefined4 *)&self->field_0x28 = 0;
  while (this_01 = *(CPass **)((int)&self->field_0x28 + 4), this_01 != (CPass *)0x0) {
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)((int)&this_01->field_0x28 + 4);
    *(undefined4 *)((int)&this_01->field_0x28 + 4) = 0;
    dtor_CPass(this_01);
    BasePrivate__Delete(this_01);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

