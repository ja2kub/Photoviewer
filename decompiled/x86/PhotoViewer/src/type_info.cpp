// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: type_info
#include "../types.h"

// ==========================================================================
// type_info::`scalar_deleting_destructor'
// Address: 1007b1b0   Size: 34 bytes
// Mangled: ??_Gtype_info@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int) */

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  *(undefined ***)this = _vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}

