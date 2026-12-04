// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SReference
#include "../compat.h"

// ==========================================================================
// D3DXEffects__SReference__GhidraQ_vector_deleting_destructor
// Address: 101399f4   Size: 35 bytes
// Mangled: ??_ESReference@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects__SReference__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
D3DXEffects__SReference___vector_deleting_destructor_(SReference *self,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&self[-1].field_0x8 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x10139fc0,unaff_ESI,unaff_retaddr);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// SReference
// Address: 10139fa0   Size: 24 bytes
// Mangled: ??0SReference@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_SReference_SReference(void) */

SReference * __thiscall D3DXEffects_SReference_SReference(SReference *self)

{
  *(uint *)(self[1].pad_0x0 + 4) = *(uint *)(self[1].pad_0x0 + 4) | 1;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)self->pad_0x0 = 0x7fffffff;
  return self;
}

// ==========================================================================
// D3DXEffects__SReference__dtor_SReference
// Address: 10139fc0   Size: 104 bytes
// Mangled: ??1SReference@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__SReference__dtor_SReference(void) */

void __thiscall D3DXEffects__SReference__dtor_SReference(SReference *self)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(self->pad_0x0 + 4);
  if (piVar3 == (int *)0x0) goto LAB_1013a000;
  iVar2 = *(int *)self->pad_0x0;
  if (iVar2 < 9) {
    if (((iVar2 != 8) && (iVar2 != 4)) && (iVar2 != 5)) {
LAB_10139fe6:
      if ((iVar2 != 6) && (iVar2 != 7)) goto LAB_1013a000;
    }
  }
  else {
    iVar2 = iVar2 + -9;
    if (iVar2 != 0) goto LAB_10139fe6;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
LAB_1013a000:
  piVar3 = *(int **)&self->field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  return;
}

