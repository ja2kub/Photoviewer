// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CPass
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CPass__dtor_CPass
// Address: 1800cf8b4   Size: 75 bytes
// Mangled: ??1CPass@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CPass__dtor_CPass(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CPass__dtor_CPass(CPass *self)

{
  CPass *this_00;
  uint in_EDX;
  
  if ((CVariable *)self->field_0x48 != (CVariable *)0x0) {
    CVariable___scalar_deleting_destructor_((CVariable *)self->field_0x48,in_EDX);
  }
  self->field_0x48 = 0;
  while (this_00 = (CPass *)self->field_0x50, this_00 != (CPass *)0x0) {
    self->field_0x50 = this_00->field_0x50;
    this_00->field_0x50 = 0;
    D3DXEffects__Compiler__CPass___scalar_deleting_destructor_(this_00,1);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CPass::GhidraQ_scalar_deleting_destructor
// Address: 1800cfb0c   Size: 38 bytes
// Mangled: ??_GCPass@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CPass::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CPass___scalar_deleting_destructor_(CPass *self,uint param_1)

{
  CPass__dtor_CPass(self);
  BasePrivate__Delete(self);
  return self;
}

