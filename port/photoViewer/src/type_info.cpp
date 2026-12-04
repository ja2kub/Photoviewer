// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: type_info
#include "../compat.h"

// ==========================================================================
// type_info::GhidraQ_scalar_deleting_destructor
// Address: 1007b1b0   Size: 34 bytes
// Mangled: ??_Gtype_info@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall type_info___scalar_deleting_destructor_(type_info *self,uint param_1)

{
  *(undefined ***)self = _vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self);
  }
  return self;
}


