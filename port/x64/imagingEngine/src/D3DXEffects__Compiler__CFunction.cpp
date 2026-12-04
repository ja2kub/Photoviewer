// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CFunction
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CFunction__dtor_CFunction
// Address: 1800cf800   Size: 60 bytes
// Mangled: ??1CFunction@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CFunction__dtor_CFunction(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CFunction__dtor_CFunction(CFunction *self)

{
  CFunction *this_00;
  
  this_00 = (CFunction *)self->field_0x48;
  while (this_00 != (CFunction *)0x0) {
    self->field_0x48 = this_00->field_0x48;
    this_00->field_0x48 = 0;
    D3DXEffects__Compiler__CFunction___scalar_deleting_destructor_(this_00,1);
    this_00 = (CFunction *)self->field_0x48;
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CFunction::GhidraQ_scalar_deleting_destructor
// Address: 1800cfadc   Size: 38 bytes
// Mangled: ??_GCFunction@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CFunction::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CFunction___scalar_deleting_destructor_(CFunction *self,uint param_1)

{
  CFunction__dtor_CFunction(self);
  BasePrivate__Delete(self);
  return self;
}

