// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CTechnique
#include "../compat.h"

// ==========================================================================
// CTechnique__dtor_CTechnique
// Address: 1011ec86   Size: 101 bytes
// Mangled: ??1CTechnique@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CTechnique__dtor_CTechnique(void) */

void __thiscall D3DXEffects__Compiler__CTechnique__dtor_CTechnique(CTechnique *self)

{
  CVariable *this_00;
  CPass *this_01;
  CTechnique *this_02;
  
  this_00 = *(CVariable **)&self->field_0x30;
  if (this_00 != (CVariable *)0x0) {
    CVariable__dtor_CVariable(this_00);
    BasePrivate__Delete(this_00);
  }
  *(undefined4 *)&self->field_0x30 = 0;
  this_01 = *(CPass **)(self->pad_0x0 + 0x2c);
  if (this_01 != (CPass *)0x0) {
    CPass__dtor_CPass(this_01);
    BasePrivate__Delete(this_01);
  }
  *(undefined4 *)(self->pad_0x0 + 0x2c) = 0;
  while (this_02 = *(CTechnique **)((int)&self->field_0x30 + 4), this_02 != (CTechnique *)0x0) {
    *(undefined4 *)((int)&self->field_0x30 + 4) = *(undefined4 *)((int)&this_02->field_0x30 + 4);
    *(undefined4 *)((int)&this_02->field_0x30 + 4) = 0;
    dtor_CTechnique(this_02);
    BasePrivate__Delete(this_02);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

