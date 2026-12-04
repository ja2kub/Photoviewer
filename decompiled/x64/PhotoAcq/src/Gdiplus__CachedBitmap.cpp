// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::CachedBitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::CachedBitmap::`scalar_deleting_destructor'
// Address: 18007a2c0   Size: 94 bytes
// Mangled: ??_GCachedBitmap@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus::CachedBitmap::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Gdiplus::CachedBitmap::_scalar_deleting_destructor_(CachedBitmap *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  GdipDeleteCachedBitmap(this->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      PhotoPickerClientWorker::OnThreadExit((PhotoPickerClientWorker *)this);
    }
  }
  return this;
}

