// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: STechnique
#include "../compat.h"

// ==========================================================================
// STechnique
// Address: 10139e50   Size: 100 bytes
// Mangled: ??0STechnique@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_STechnique_STechnique(void) */

STechnique * __thiscall D3DXEffects_STechnique_STechnique(STechnique *self)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  SHandle__SHandle((SHandle *)self);
  self->pad_0x0[0x14] = 0;
  *(undefined2 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)(self->pad_0x0 + 0x34) = 0;
  *(undefined4 *)(self->pad_0x0 + 0x3c) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  iVar3 = 2;
  puVar1 = (undefined4 *)(self[1].pad_0x0 + 4);
  puVar2 = (undefined4 *)(self[1].pad_0x0 + 0x14);
  do {
    puVar1[2] = 0xffff;
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar1 = 0;
    puVar1[-2] = 0;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar3 != 0);
  return self;
}

// ==========================================================================
// D3DXEffects__STechnique__dtor_STechnique
// Address: 10139ec0   Size: 212 bytes
// Mangled: ??1STechnique@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__STechnique__dtor_STechnique(void) */

void __thiscall D3DXEffects__STechnique__dtor_STechnique(STechnique *self)

{
  undefined4 *puVar1;
  CD3DXVariable *this_00;
  void *pvVar2;
  CNodeVariable *pCVar3;
  int *piVar4;
  _func_void_void_ptr *unaff_ESI;
  uint unaff_EDI;
  int *piVar5;
  int local_8;
  
  this_00 = *(CD3DXVariable **)(self->pad_0x0 + 0x34);
  if (this_00 != (CD3DXVariable *)0x0) {
    CD3DXVariable__dtor_CD3DXVariable(this_00);
    BasePrivate__Delete(this_00);
  }
  *(undefined4 *)(self->pad_0x0 + 0x34) = 0;
  if (*(int *)(self->pad_0x0 + 0x3c) != 0) {
    puVar1 = (undefined4 *)(*(int *)(self->pad_0x0 + 0x3c) + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x10139e20,unaff_EDI,unaff_ESI);
    BasePrivate__Delete(puVar1);
  }
  pvVar2 = *(void **)&self->field_0x48;
  *(undefined4 *)(self->pad_0x0 + 0x3c) = 0;
  BasePrivate__Delete(pvVar2);
  piVar4 = *(int **)&self->field_0x98;
  *(undefined4 *)&self->field_0x48 = 0;
  if (piVar4 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar3);
    ((code)pCVar3)(piVar4);
    *(undefined4 *)&self->field_0x98 = 0;
  }
  piVar4 = (int *)((int)&self->field_0x98 + 4);
  local_8 = 2;
  do {
    piVar5 = (int *)piVar4[2];
    if (piVar5 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(piVar5);
      piVar4[2] = 0;
    }
    piVar5 = (int *)*piVar4;
    if (piVar5 != (int *)0x0) {
      pCVar3 = *(CNodeVariable **)(*piVar5 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(piVar5);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

