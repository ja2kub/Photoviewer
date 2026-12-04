// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__SAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects__SAssignment__SAssignment
// Address: 1800eea10   Size: 113 bytes
// Mangled: ??0SAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SAssignment__SAssignment(void) __ptr64 */

SAssignment * __thiscall D3DXEffects__SAssignment__SAssignment(SAssignment *self)

{
  uint uVar1;
  
  self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x18 = 0xffffffff;
  self->field_0x30 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined2 *)&self->field_0x20 = 3;
  self->field_0x10 = &g_InitiallyNotDirtyTimer;
  uVar1 = *(uint *)&self->field_0x40;
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = 0;
  self->field_0x50 = 0;
  *(uint *)&self->field_0x40 = uVar1 & 0xfffffca1 | 0x21;
  self->field_0x48 = 0;
  self->field_0x88 = 0;
  *(undefined2 *)(self->pad_0x78 + 6) = 1;
  *(undefined4 *)((longlong)&self->field_0x70 + 6) = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  *(undefined4 *)(self[1].pad_0x0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x70 = 0xcccccccc;
  return self;
}

// ==========================================================================
// D3DXEffects__SAssignment__dtor_SAssignment
// Address: 1800eefa0   Size: 120 bytes
// Mangled: ??1SAssignment@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects__SAssignment__dtor_SAssignment(void) __ptr64 */

void __thiscall D3DXEffects__SAssignment__dtor_SAssignment(SAssignment *self)

{
  void *pvVar1;
  
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x50 + 0x10))(self->field_0x50);
    self->field_0x50 = 0;
  }
  pvVar1 = (void *)self->field_0x48;
  if (pvVar1 != (void *)0x0) {
    _vector_destructor_iterator_
              (pvVar1,0x30,*(__uint64 *)((longlong)pvVar1 + -8),D3DXShader__CNodeState__Print);
    BasePrivate__Delete((__uint64 *)((longlong)pvVar1 + -8));
  }
  self->field_0x48 = 0;
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__SAssignment::GhidraQ_vector_deleting_destructor
// Address: 1800ef294   Size: 54 bytes
// Mangled: ??_ESAssignment@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__SAssignment::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__SAssignment___vector_deleting_destructor_(SAssignment *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x88;
  _vector_destructor_iterator_(self,0xa8,*puVar1,(void *)D3DXEffects__SAssignment__dtor_SAssignment);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

