// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressDialogThreadData
#include "../compat.h"

// ==========================================================================
// ProgressDialogThreadData__GhidraQ_vector_deleting_destructor
// Address: 10059910   Size: 51 bytes
// Mangled: ??_EProgressDialogThreadData@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ProgressDialogThreadData__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__ProgressDialogThreadData___vector_deleting_destructor_(ProgressDialogThreadData *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

