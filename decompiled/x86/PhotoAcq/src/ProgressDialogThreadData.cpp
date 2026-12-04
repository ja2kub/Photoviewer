// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressDialogThreadData
#include "../types.h"

// ==========================================================================
// ProgressDialogThreadData::`vector_deleting_destructor'
// Address: 10059910   Size: 51 bytes
// Mangled: ??_EProgressDialogThreadData@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ProgressDialogThreadData::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ProgressDialogThreadData::_vector_deleting_destructor_(ProgressDialogThreadData *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

