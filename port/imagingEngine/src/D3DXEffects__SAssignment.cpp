// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SAssignment
#include "../compat.h"

// ==========================================================================
// SAssignment
// Address: 10139d10   Size: 78 bytes
// Mangled: ??0SAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_SAssignment_SAssignment(void) */

SAssignment * __thiscall D3DXEffects_SAssignment_SAssignment(SAssignment *self)

{
  uint uVar1;
  
  SHandle__SHandle((SHandle *)self);
  *(undefined4 *)&self->field_0x60 = 0xffffffff;
  self->pad_0x0[0x14] = 3;
  *(undefined2 *)(self->pad_0x48 + 10) = 1;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)(self->pad_0x48 + 2) = 0;
  uVar1 = *(uint *)((int)&self->field_0x28 + 4);
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(uint *)((int)&self->field_0x28 + 4) = uVar1 & 0xfffffca1 | 0x21;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0xcccccccc;
  return self;
}

// ==========================================================================
// D3DXEffects__SAssignment__dtor_SAssignment
// Address: 10139d70   Size: 112 bytes
// Mangled: ??1SAssignment@D3DXEffects@@QAE@XZ
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* public: __thiscall D3DXEffects__SAssignment__dtor_SAssignment(void) */

void __thiscall D3DXEffects__SAssignment__dtor_SAssignment(SAssignment *self)

{
  int iVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(self->pad_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  piVar4 = *(int **)((int)&self->field_0x30 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  }
  iVar1 = *(int *)&self->field_0x30;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + -4);
    pCVar2 = (CNodeVariable *)(iVar3 * 0x18 + iVar1);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      pCVar2 = (CNodeVariable *)&pCVar2[0xffffffff].field_0x28;
      D3DXShader_CNodeVariable_Print(pCVar2);
    }
    BasePrivate__Delete((int *)(iVar1 + -4));
  }
  *(undefined4 *)&self->field_0x30 = 0;
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__SAssignment__GhidraQ_vector_deleting_destructor
// Address: 1013a241   Size: 35 bytes
// Mangled: ??_ESAssignment@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects__SAssignment__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
D3DXEffects__SAssignment___vector_deleting_destructor_(SAssignment *self,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&self[-1].field_0x60 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x10139d70,unaff_ESI,unaff_retaddr);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

