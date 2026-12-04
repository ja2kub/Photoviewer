// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressDialogThreadData
#include "../types.h"

// ==========================================================================
// ProgressDialogThreadData__GhidraQ_vector_deleting_destructor
// Address: 180054dd0   Size: 59 bytes
// Mangled: ??_EProgressDialogThreadData@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ProgressDialogThreadData::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ProgressDialogThreadData___vector_deleting_destructor_(ProgressDialogThreadData *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

