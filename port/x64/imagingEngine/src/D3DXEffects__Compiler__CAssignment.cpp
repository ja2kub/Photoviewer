// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CAssignment__dtor_CAssignment
// Address: 1800cf658   Size: 53 bytes
// Mangled: ??1CAssignment@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CAssignment__dtor_CAssignment(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CAssignment__dtor_CAssignment(CAssignment *self)

{
  CAssignment *this_00;
  
  this_00 = (CAssignment *)self->field_0x20;
  while (this_00 != (CAssignment *)0x0) {
    self->field_0x20 = this_00->field_0x20;
    this_00->field_0x20 = 0;
    D3DXEffects__Compiler__CAssignment___scalar_deleting_destructor_(this_00,1);
    this_00 = (CAssignment *)self->field_0x20;
  }
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CAssignment::GhidraQ_scalar_deleting_destructor
// Address: 1800cfa4c   Size: 38 bytes
// Mangled: ??_GCAssignment@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CAssignment::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CAssignment___scalar_deleting_destructor_(CAssignment *self,uint param_1)

{
  CAssignment__dtor_CAssignment(self);
  BasePrivate__Delete(self);
  return self;
}

