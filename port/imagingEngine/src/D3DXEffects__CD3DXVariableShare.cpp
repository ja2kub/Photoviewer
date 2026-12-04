// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CD3DXVariableShare
#include "../compat.h"

// ==========================================================================
// CD3DXVariableShare__dtor_CD3DXVariableShare
// Address: 1011daf8   Size: 39 bytes
// Mangled: ??1CD3DXVariableShare@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CD3DXVariableShare__dtor_CD3DXVariableShare(void) */

void __thiscall D3DXEffects__CD3DXVariableShare__dtor_CD3DXVariableShare(CD3DXVariableShare *self)

{
  undefined4 uVar1;
  
  BasePrivate__Delete(*(void **)&self->field_0x8);
  uVar1 = *(undefined4 *)((int)&self->field_0x8 + 4);
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)(*(int *)&self->field_0x10 + 0xc) = uVar1;
  *(undefined4 *)(*(int *)((int)&self->field_0x8 + 4) + 0x10) = *(undefined4 *)&self->field_0x10;
  return;
}

