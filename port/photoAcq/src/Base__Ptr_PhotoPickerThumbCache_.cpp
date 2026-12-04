// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_PhotoPickerThumbCache
#include "../compat.h"

// ==========================================================================
// Base__Ptr_PhotoPickerThumbCache__dtor_Ptr_PhotoPickerThumbCache
// Address: 10049541   Size: 38 bytes
// Mangled: ??1?$Ptr@VPhotoPickerThumbCache@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<class PhotoPickerThumbCache>dtor_Ptr<class
   PhotoPickerThumbCache>(void) */

void __thiscall__Base__Ptr_PhotoPickerThumbCache__dtor_Ptr_PhotoPickerThumbCache(Ptr_PhotoPickerThumbCache *self)

{
  PhotoPickerThumbCache *this_00;
  
  this_00 = *(PhotoPickerThumbCache **)self;
  if (this_00 != (PhotoPickerThumbCache *)0x0) {
    PhotoPickerThumbCache__dtor_PhotoPickerThumbCache(this_00);
    operator_delete(this_00,0xf0);
    *(undefined4 *)self = 0;
  }
  return;
}

