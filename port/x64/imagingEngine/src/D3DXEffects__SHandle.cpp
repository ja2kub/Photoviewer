// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__SHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects__SHandle__SHandle
// Address: 1800eeb10   Size: 39 bytes
// Mangled: ??0SHandle@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SHandle__SHandle(void) __ptr64 */

SHandle * __thiscall D3DXEffects__SHandle__SHandle(SHandle *self)

{
  *(undefined4 *)&self->field_0x18 = 0xffffffff;
  self->field_0x38 = 0;
  self->field_0x30 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->pad_0x20[1] = 0;
  self->field_0x10 = &g_InitiallyNotDirtyTimer;
  return self;
}

// ==========================================================================
// D3DXEffects__SHandle__dtor_SHandle
// Address: 1800ef080   Size: 63 bytes
// Mangled: ??1SHandle@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SHandle__dtor_SHandle(void) __ptr64 */

void __thiscall D3DXEffects__SHandle__dtor_SHandle(SHandle *self)

{
  SHandle *this_00;
  uint in_EDX;
  
  if ((SHandle *)self->field_0x30 != (SHandle *)0x0) {
    D3DXEffects__SHandle___vector_deleting_destructor_((SHandle *)self->field_0x30,in_EDX);
  }
  self->field_0x30 = 0;
  while (this_00 = (SHandle *)self->field_0x38, this_00 != (SHandle *)0x0) {
    self->field_0x38 = this_00->field_0x38;
    this_00->field_0x38 = 0;
    D3DXEffects__SHandle___scalar_deleting_destructor_(this_00,in_EDX);
  }
  return;
}

// ==========================================================================
// D3DXEffects__SHandle::GhidraQ_vector_deleting_destructor
// Address: 1800ef2d4   Size: 54 bytes
// Mangled: ??_ESHandle@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__SHandle::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects__SHandle___vector_deleting_destructor_(SHandle *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x38;
  _vector_destructor_iterator_(self,0x40,*puVar1,(void *)D3DXEffects__SHandle__dtor_SHandle);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// D3DXEffects__SHandle::GhidraQ_scalar_deleting_destructor
// Address: 1800ef434   Size: 38 bytes
// Mangled: ??_GSHandle@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__SHandle::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects__SHandle___scalar_deleting_destructor_(SHandle *self,uint param_1)

{
  SHandle__dtor_SHandle(self);
  BasePrivate__Delete(self);
  return self;
}

