// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CStateBlock
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CStateBlock__dtor_CStateBlock
// Address: 1800cf908   Size: 53 bytes
// Mangled: ??1CStateBlock@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CStateBlock__dtor_CStateBlock(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CStateBlock__dtor_CStateBlock(CStateBlock *self)

{
  CStateBlock *this_00;
  
  this_00 = (CStateBlock *)self->field_0x10;
  while (this_00 != (CStateBlock *)0x0) {
    self->field_0x10 = this_00->field_0x10;
    this_00->field_0x10 = 0;
    D3DXEffects__Compiler__CStateBlock___scalar_deleting_destructor_(this_00,1);
    this_00 = (CStateBlock *)self->field_0x10;
  }
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CStateBlock::GhidraQ_scalar_deleting_destructor
// Address: 1800cfb3c   Size: 38 bytes
// Mangled: ??_GCStateBlock@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CStateBlock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CStateBlock___scalar_deleting_destructor_(CStateBlock *self,uint param_1)

{
  CStateBlock__dtor_CStateBlock(self);
  BasePrivate__Delete(self);
  return self;
}

