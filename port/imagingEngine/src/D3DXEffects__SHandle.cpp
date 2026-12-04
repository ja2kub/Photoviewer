// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SHandle
#include "../compat.h"

// ==========================================================================
// SHandle__SHandle
// Address: 1013a0e0   Size: 30 bytes
// Mangled: ??0SHandle@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_SHandle_SHandle(void) */

SHandle * __thiscall D3DXEffects_SHandle_SHandle(SHandle *self)

{
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)(self->pad_0x10 + 0x14) = 0;
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  self->pad_0x10[5] = 0;
  *(uint **)&self->field_0x8 = &D3DXEffects__g_InitiallyNotDirtyTimer;
  return self;
}

// ==========================================================================
// SHandle__dtor_SHandle
// Address: 1013a110   Size: 60 bytes
// Mangled: ??1SHandle@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__SHandle__dtor_SHandle(void) */

void __thiscall D3DXEffects__SHandle__dtor_SHandle(SHandle *self)

{
  SHandle *pSVar1;
  
  pSVar1 = *(SHandle **)(self->pad_0x10 + 0x14);
  if (pSVar1 != (SHandle *)0x0) {
    _vector_deleting_destructor_(pSVar1,(uint)pSVar1);
  }
  *(undefined4 *)(self->pad_0x10 + 0x14) = 0;
  while (pSVar1 = *(SHandle **)&self->field_0x28, pSVar1 != (SHandle *)0x0) {
    *(undefined4 *)&self->field_0x28 = *(undefined4 *)&pSVar1->field_0x28;
    *(undefined4 *)&pSVar1->field_0x28 = 0;
    dtor_SHandle(pSVar1);
    BasePrivate__Delete(pSVar1);
  }
  return;
}

// ==========================================================================
// D3DXEffects__SHandle__GhidraQ_vector_deleting_destructor
// Address: 1013a218   Size: 35 bytes
// Mangled: ??_ESHandle@D3DXEffects@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall D3DXEffects__SHandle__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall D3DXEffects__SHandle___vector_deleting_destructor_(SHandle *self,uint param_1)

{
  undefined4 *puVar1;
  uint unaff_ESI;
  _func_void_void_ptr *unaff_retaddr;
  
  puVar1 = (undefined4 *)((int)&self[-1].field_0x28 + 4);
  _vector_destructor_iterator_((void *)*puVar1,0x1013a110,unaff_ESI,unaff_retaddr);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

