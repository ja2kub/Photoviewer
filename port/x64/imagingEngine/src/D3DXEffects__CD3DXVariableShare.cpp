// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CD3DXVariableShare
#include "../types.h"

// ==========================================================================
// D3DXEffects__CD3DXVariableShare__dtor_CD3DXVariableShare
// Address: 1800ce1b8   Size: 60 bytes
// Mangled: ??1CD3DXVariableShare@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CD3DXVariableShare__dtor_CD3DXVariableShare(void) __ptr64 */

void __thiscall D3DXEffects__CD3DXVariableShare__dtor_CD3DXVariableShare(CD3DXVariableShare *self)

{
  BasePrivate__Delete((void *)self->field_0x10);
  self->field_0x10 = 0;
  *(undefined8 *)(self->field_0x20 + 0x18) = self->field_0x18;
  *(undefined8 *)(self->field_0x18 + 0x20) = self->field_0x20;
  return;
}

// ==========================================================================
// D3DXEffects__CD3DXVariableShare::GhidraQ_scalar_deleting_destructor
// Address: 1800ce1fc   Size: 38 bytes
// Mangled: ??_GCD3DXVariableShare@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__CD3DXVariableShare::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__CD3DXVariableShare___scalar_deleting_destructor_(CD3DXVariableShare *self,uint param_1)

{
  CD3DXVariableShare__dtor_CD3DXVariableShare(self);
  BasePrivate__Delete(self);
  return self;
}

