// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_ColorProfileManager
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_ColorProfileManager__dtor_Ptr_ImagingEngine_ColorProfileManager
// Address: 1003cab0   Size: 25 bytes
// Mangled: ??1?$Ptr@VColorProfileManager@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_ColorProfileManager_dtor_Ptr_class_ColorProfileManager(void) */

void __thiscall
Base__Ptr_ImagingEngine_ColorProfileManager__dtor_Ptr_ImagingEngine_ColorProfileManager
          (Ptr_ImagingEngine_ColorProfileManager *self)

{
  ColorProfileManager *this_00;
  
  this_00 = *(ColorProfileManager **)self;
  if (this_00 != (ColorProfileManager *)0x0) {
    ImagingEngine__ColorProfileManager___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)self = 0;
  }
  return;
}

