// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_ImagingDevice
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_ImagingDevice__dtor_Ptr_ImagingEngine_ImagingDevice
// Address: 1003c9c0   Size: 25 bytes
// Mangled: ??1?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_ImagingDevice_dtor_Ptr_class_ImagingDevice(void) */

void __thiscall
Base__Ptr_ImagingEngine_ImagingDevice__dtor_Ptr_ImagingEngine_ImagingDevice
          (Ptr_ImagingEngine_ImagingDevice *self)

{
  ImagingDevice *this_00;
  
  this_00 = *(ImagingDevice **)self;
  if (this_00 != (ImagingDevice *)0x0) {
    ImagingEngine__ImagingDevice___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)self = 0;
  }
  return;
}

