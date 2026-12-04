// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: type_info
#include "../compat.h"

// ==========================================================================
// type_info__GhidraQ_vector_deleting_destructor
// Address: 1008ad50   Size: 34 bytes
// Mangled: ??_Etype_info@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall type_info__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall type_info___vector_deleting_destructor_(type_info *self,uint param_1)

{
  *(undefined ***)self = (undefined **)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self);
  }
  return self;
}

