// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ImagingDevice>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ImagingDevice>::~Ptr<ImagingEngine::ImagingDevice>
// Address: 1003c9c0   Size: 25 bytes
// Mangled: ??1?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::ImagingDevice>::~Ptr<class
   ImagingEngine::ImagingDevice>(void) */

void __thiscall
Base::Ptr<ImagingEngine::ImagingDevice>::~Ptr<ImagingEngine::ImagingDevice>
          (Ptr<ImagingEngine::ImagingDevice> *this)

{
  ImagingDevice *this_00;
  
  this_00 = *(ImagingDevice **)this;
  if (this_00 != (ImagingDevice *)0x0) {
    ImagingEngine::ImagingDevice::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)this = 0;
  }
  return;
}

