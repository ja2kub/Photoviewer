// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: type_info
#include "../types.h"

// ==========================================================================
// type_info::`vector_deleting_destructor'
// Address: 180001860   Size: 38 bytes
// Mangled: ??_Etype_info@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl type_info::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall type_info::_vector_deleting_destructor_(type_info *this,uint param_1)

{
  *(undefined ***)this = _vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this);
  }
  return this;
}

