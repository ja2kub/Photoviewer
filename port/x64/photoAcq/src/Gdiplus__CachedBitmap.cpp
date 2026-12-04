// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__CachedBitmap
#include "../types.h"

// ==========================================================================
// Gdiplus__CachedBitmap__GhidraQ_scalar_deleting_destructor
// Address: 18007a2c0   Size: 94 bytes
// Mangled: ??_GCachedBitmap@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus__CachedBitmap::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Gdiplus__CachedBitmap___scalar_deleting_destructor_(CachedBitmap *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  GdipDeleteCachedBitmap(self->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      PhotoPickerClientWorker__OnThreadExit((PhotoPickerClientWorker *)self);
    }
  }
  return self;
}

