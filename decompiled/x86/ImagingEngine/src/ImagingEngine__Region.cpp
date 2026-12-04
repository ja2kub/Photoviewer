// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Region
#include "../types.h"

// ==========================================================================
// ImagingEngine::Region::~Region
// Address: 1004dcf0   Size: 28 bytes
// Mangled: ??1Region@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine::Region::~Region(void) */

void __thiscall ImagingEngine::Region::~Region(Region *this)

{
  *(undefined ***)this = &_vftable_;
  DeleteObject(*(HGDIOBJ *)(this + 4));
  *(undefined ***)this = &Base::RefCountBaseMultiThreaded::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::Region::`vector_deleting_destructor'
// Address: 1004dd20   Size: 53 bytes
// Mangled: ??_ERegion@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::Region::`vector deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Region::_vector_deleting_destructor_(Region *this,uint param_1)

{
  *(undefined ***)this = &_vftable_;
  DeleteObject(*(HGDIOBJ *)(this + 4));
  *(undefined ***)this = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

