// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CD3DXVariable
#include "../compat.h"

// ==========================================================================
// CD3DXVariable__CD3DXVariable
// Address: 1013a050   Size: 50 bytes
// Mangled: ??0CD3DXVariable@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_CD3DXVariable_CD3DXVariable(void) */

CD3DXVariable * __thiscall D3DXEffects_CD3DXVariable_CD3DXVariable(CD3DXVariable *self)

{
  SHandle__SHandle((SHandle *)self);
  self->pad_0x10[4] = 3;
  *(undefined2 *)((int)&self->field_0x48 + 6) = 0;
  *(undefined4 *)(self->pad_0x38 + 0xc) = 0;
  *(undefined1 **)&self->field_0x8 = self->pad_0x10 + 0x1c;
  *(undefined4 *)(self->pad_0x10 + 0x1c) = 1;
  *(undefined4 *)(self->pad_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  return self;
}

// ==========================================================================
// CD3DXVariable__dtor_CD3DXVariable
// Address: 1013a090   Size: 74 bytes
// Mangled: ??1CD3DXVariable@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CD3DXVariable__dtor_CD3DXVariable(void) */

void __thiscall D3DXEffects__CD3DXVariable__dtor_CD3DXVariable(CD3DXVariable *self)

{
  CD3DXVariable *this_00;
  CD3DXVariableShare *this_01;
  
  while (this_00 = *(CD3DXVariable **)(self->pad_0x38 + 0xc), this_00 != (CD3DXVariable *)0x0) {
    *(undefined4 *)(self->pad_0x38 + 0xc) = *(undefined4 *)(this_00->pad_0x38 + 0xc);
    *(undefined4 *)(this_00->pad_0x38 + 0xc) = 0;
    dtor_CD3DXVariable(this_00);
    operator_delete__(this_00);
  }
  this_01 = *(CD3DXVariableShare **)&self->field_0x48;
  if (this_01 != (CD3DXVariableShare *)0x0) {
    CD3DXVariableShare__dtor_CD3DXVariableShare(this_01);
    BasePrivate__Delete(this_01);
  }
  *(undefined4 *)&self->field_0x48 = 0;
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

