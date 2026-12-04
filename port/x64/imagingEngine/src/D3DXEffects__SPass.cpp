// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__SPass
#include "../types.h"

// ==========================================================================
// D3DXEffects__SPass__SPass
// Address: 1800eeb40   Size: 57 bytes
// Mangled: ??0SPass@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SPass__SPass(void) __ptr64 */

SPass * __thiscall D3DXEffects__SPass__SPass(SPass *self)

{
  *(undefined4 *)&self->field_0x30 = 0xffffffff;
  self->field_0x50 = 0;
  self->field_0x48 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined2 *)&self->field_0x38 = 1;
  self->field_0x28 = &g_InitiallyNotDirtyTimer;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x60 = 0;
  *(undefined4 *)self->pad_0x0 = 0;
  return self;
}

// ==========================================================================
// D3DXEffects__SPass__dtor_SPass
// Address: 1800ef0d0   Size: 42 bytes
// Mangled: ??1SPass@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__SPass__dtor_SPass(void) __ptr64 */

void __thiscall D3DXEffects__SPass__dtor_SPass(SPass *self)

{
  uint in_EDX;
  
  if ((CD3DXVariable *)self->field_0x60 != (CD3DXVariable *)0x0) {
    CD3DXVariable___scalar_deleting_destructor_((CD3DXVariable *)self->field_0x60,in_EDX);
  }
  self->field_0x60 = 0;
  SHandle__dtor_SHandle((SHandle *)&self->field_0x18);
  return;
}

// ==========================================================================
// D3DXEffects__SPass::GhidraQ_vector_deleting_destructor
// Address: 1800ef314   Size: 54 bytes
// Mangled: ??_ESPass@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__SPass::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects__SPass___vector_deleting_destructor_(SPass *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x60;
  _vector_destructor_iterator_(self,0x68,*puVar1,(void *)D3DXEffects__SPass__dtor_SPass);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

