// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Region
#include "../compat.h"

// ==========================================================================
// ImagingEngine__Region__dtor_Region
// Address: 1004dcf0   Size: 28 bytes
// Mangled: ??1Region@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine__Region__dtor_Region(void) */

void __thiscall ImagingEngine__Region__dtor_Region(Region *self)

{
  *(undefined ***)self = &_vftable_;
  DeleteObject(*(HGDIOBJ *)(self + 4));
  *(undefined ***)self = &Base__RefCountBaseMultiThreaded___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__Region__GhidraQ_vector_deleting_destructor
// Address: 1004dd20   Size: 53 bytes
// Mangled: ??_ERegion@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__Region__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall ImagingEngine__Region___vector_deleting_destructor_(Region *self,uint param_1)

{
  *(undefined ***)self = &_vftable_;
  DeleteObject(*(HGDIOBJ *)(self + 4));
  *(undefined ***)self = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,8);
  }
  return self;
}

