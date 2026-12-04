// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<PhotoPickerThumbCache>
#include "../types.h"

// ==========================================================================
// Base::Ptr<PhotoPickerThumbCache>::~Ptr<PhotoPickerThumbCache>
// Address: 10049541   Size: 38 bytes
// Mangled: ??1?$Ptr@VPhotoPickerThumbCache@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class PhotoPickerThumbCache>::~Ptr<class
   PhotoPickerThumbCache>(void) */

void __thiscall
Base::Ptr<PhotoPickerThumbCache>::~Ptr<PhotoPickerThumbCache>(Ptr<PhotoPickerThumbCache> *this)

{
  PhotoPickerThumbCache *this_00;
  
  this_00 = *(PhotoPickerThumbCache **)this;
  if (this_00 != (PhotoPickerThumbCache *)0x0) {
    PhotoPickerThumbCache::~PhotoPickerThumbCache(this_00);
    operator_delete(this_00,0xf0);
    *(undefined4 *)this = 0;
  }
  return;
}

