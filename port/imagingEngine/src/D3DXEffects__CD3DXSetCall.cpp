// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CD3DXSetCall
#include "../compat.h"

// ==========================================================================
// CD3DXSetCall__CD3DXSetCall
// Address: 1016176e   Size: 26 bytes
// Mangled: ??0CD3DXSetCall@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_CD3DXSetCall_CD3DXSetCall(void) */

CD3DXSetCall * __thiscall D3DXEffects_CD3DXSetCall_CD3DXSetCall(CD3DXSetCall *self)

{
  *(undefined4 *)self->pad_0x0 = 3;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// CD3DXSetCall__dtor_CD3DXSetCall
// Address: 1016178e   Size: 117 bytes
// Mangled: ??1CD3DXSetCall@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CD3DXSetCall__dtor_CD3DXSetCall(void) */

void __thiscall D3DXEffects__CD3DXSetCall__dtor_CD3DXSetCall(CD3DXSetCall *self)

{
  CD3DXRefObject *this_00;
  CD3DXSetCall *this_01;
  int iVar1;
  
  this_00 = *(CD3DXRefObject **)((int)&self->field_0x10 + 4);
  if (this_00 != (CD3DXRefObject *)0x0) {
    CD3DXRefObject___vector_deleting_destructor_(this_00,(uint)this_00);
  }
  iVar1 = *(int *)self->pad_0x0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  if (iVar1 < 8) {
    if ((iVar1 != 7) && (((iVar1 != 0 && (iVar1 != 2)) && (iVar1 != 4)))) {
      iVar1 = iVar1 + -5;
LAB_101617c1:
      if (iVar1 != 1) goto LAB_101617f8;
    }
  }
  else if ((iVar1 != 8) && (iVar1 = iVar1 + -9, iVar1 != 0)) goto LAB_101617c1;
  BasePrivate__Delete(*(void **)(self->pad_0x0 + 0xc));
  *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
LAB_101617f8:
  while (this_01 = *(CD3DXSetCall **)&self->field_0x18, this_01 != (CD3DXSetCall *)0x0) {
    *(undefined4 *)&self->field_0x18 = *(undefined4 *)&this_01->field_0x18;
    *(undefined4 *)&this_01->field_0x18 = 0;
    dtor_CD3DXSetCall(this_01);
    BasePrivate__Delete(this_01);
  }
  return;
}

