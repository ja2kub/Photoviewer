// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CTechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CTechnique__dtor_CTechnique
// Address: 1800cf944   Size: 94 bytes
// Mangled: ??1CTechnique@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CTechnique__dtor_CTechnique(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CTechnique__dtor_CTechnique(CTechnique *self)

{
  CTechnique *this_00;
  uint in_EDX;
  
  if ((CVariable *)self->field_0x50 != (CVariable *)0x0) {
    CVariable___scalar_deleting_destructor_((CVariable *)self->field_0x50,in_EDX);
  }
  self->field_0x50 = 0;
  if ((CPass *)self->field_0x48 != (CPass *)0x0) {
    CPass___scalar_deleting_destructor_((CPass *)self->field_0x48,in_EDX);
  }
  self->field_0x48 = 0;
  while (this_00 = (CTechnique *)self->field_0x58, this_00 != (CTechnique *)0x0) {
    self->field_0x58 = this_00->field_0x58;
    this_00->field_0x58 = 0;
    D3DXEffects__Compiler__CTechnique___scalar_deleting_destructor_(this_00,1);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CTechnique::GhidraQ_scalar_deleting_destructor
// Address: 1800cfb6c   Size: 38 bytes
// Mangled: ??_GCTechnique@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CTechnique::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CTechnique___scalar_deleting_destructor_(CTechnique *self,uint param_1)

{
  CTechnique__dtor_CTechnique(self);
  BasePrivate__Delete(self);
  return self;
}

