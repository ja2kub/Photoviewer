// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CD3DXVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects__CD3DXVariable__CD3DXVariable
// Address: 1800ee7d0   Size: 64 bytes
// Mangled: ??0CD3DXVariable@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CD3DXVariable__CD3DXVariable(void) __ptr64 */

CD3DXVariable * __thiscall D3DXEffects__CD3DXVariable__CD3DXVariable(CD3DXVariable *self)

{
  *(undefined4 *)&self->field_0x18 = 0xffffffff;
  self->field_0x38 = 0;
  self->field_0x30 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x60 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0;
  *(undefined2 *)(self[1].pad_0x0 + 2) = 0;
  self->field_0x68 = 0;
  *(undefined4 *)&self->field_0x40 = 1;
  self->field_0x10 = &self->field_0x40;
  *(undefined2 *)&self->field_0x20 = 3;
  return self;
}

// ==========================================================================
// D3DXEffects__CD3DXVariable__dtor_CD3DXVariable
// Address: 1800eec40   Size: 79 bytes
// Mangled: ??1CD3DXVariable@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CD3DXVariable__dtor_CD3DXVariable(void) __ptr64 */

void __thiscall D3DXEffects__CD3DXVariable__dtor_CD3DXVariable(CD3DXVariable *self)

{
  CD3DXVariable *this_00;
  undefined8 in_RDX;
  
  this_00 = (CD3DXVariable *)self->field_0x60;
  while (this_00 != (CD3DXVariable *)0x0) {
    in_RDX = 1;
    self->field_0x60 = this_00->field_0x60;
    this_00->field_0x60 = 0;
    D3DXEffects__CD3DXVariable___scalar_deleting_destructor_(this_00,1);
    this_00 = (CD3DXVariable *)self->field_0x60;
  }
  if ((CD3DXVariableShare *)self->field_0x68 != (CD3DXVariableShare *)0x0) {
    CD3DXVariableShare___scalar_deleting_destructor_
              ((CD3DXVariableShare *)self->field_0x68,(uint)in_RDX);
  }
  self->field_0x68 = 0;
  SHandle__dtor_SHandle((SHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__CD3DXVariable::GhidraQ_vector_deleting_destructor
// Address: 1800ef254   Size: 54 bytes
// Mangled: ??_ECD3DXVariable@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__CD3DXVariable::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__CD3DXVariable___vector_deleting_destructor_(CD3DXVariable *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x68;
  _vector_destructor_iterator_(self,0x78,*puVar1,(void *)D3DXEffects__CD3DXVariable__dtor_CD3DXVariable);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// D3DXEffects__CD3DXVariable::GhidraQ_scalar_deleting_destructor
// Address: 1800ef404   Size: 38 bytes
// Mangled: ??_GCD3DXVariable@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__CD3DXVariable::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__CD3DXVariable___scalar_deleting_destructor_(CD3DXVariable *self,uint param_1)

{
  CD3DXVariable__dtor_CD3DXVariable(self);
  BasePrivate__Delete(self);
  return self;
}

