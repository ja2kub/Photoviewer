// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CAssignmentInfo
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CAssignmentInfo__dtor_CAssignmentInfo
// Address: 1800cf694   Size: 48 bytes
// Mangled: ??1CAssignmentInfo@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CAssignmentInfo__dtor_CAssignmentInfo(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CAssignmentInfo__dtor_CAssignmentInfo(CAssignmentInfo *self)

{
  CAssignmentInfo *this_00;
  uint in_EDX;
  
  this_00 = (CAssignmentInfo *)self->field_0x30;
  while (this_00 != (CAssignmentInfo *)0x0) {
    self->field_0x30 = this_00->field_0x30;
    this_00->field_0x30 = 0;
    D3DXEffects__Compiler__CAssignmentInfo___scalar_deleting_destructor_(this_00,in_EDX);
    this_00 = (CAssignmentInfo *)self->field_0x30;
  }
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CAssignmentInfo::GhidraQ_scalar_deleting_destructor
// Address: 1800cfa7c   Size: 38 bytes
// Mangled: ??_GCAssignmentInfo@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__Compiler__CAssignmentInfo::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects__Compiler__CAssignmentInfo___scalar_deleting_destructor_
          (CAssignmentInfo *self,uint param_1)

{
  CAssignmentInfo__dtor_CAssignmentInfo(self);
  BasePrivate__Delete(self);
  return self;
}

