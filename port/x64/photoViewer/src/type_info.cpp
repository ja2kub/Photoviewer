// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: type_info
#include "../types.h"

// ==========================================================================
// type_info__GhidraQ_scalar_deleting_destructor
// Address: 180037c40   Size: 38 bytes
// Mangled: ??_Gtype_info@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl type_info::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall type_info___scalar_deleting_destructor_(type_info *self,uint param_1)

{
  *(undefined ***)self = _vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self);
  }
  return self;
}

