// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ColorProfileManager>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ColorProfileManager>::~Ptr<ImagingEngine::ColorProfileManager>
// Address: 1003cab0   Size: 25 bytes
// Mangled: ??1?$Ptr@VColorProfileManager@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::ColorProfileManager>::~Ptr<class
   ImagingEngine::ColorProfileManager>(void) */

void __thiscall
Base::Ptr<ImagingEngine::ColorProfileManager>::~Ptr<ImagingEngine::ColorProfileManager>
          (Ptr<ImagingEngine::ColorProfileManager> *this)

{
  ColorProfileManager *this_00;
  
  this_00 = *(ColorProfileManager **)this;
  if (this_00 != (ColorProfileManager *)0x0) {
    ImagingEngine::ColorProfileManager::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)this = 0;
  }
  return;
}

