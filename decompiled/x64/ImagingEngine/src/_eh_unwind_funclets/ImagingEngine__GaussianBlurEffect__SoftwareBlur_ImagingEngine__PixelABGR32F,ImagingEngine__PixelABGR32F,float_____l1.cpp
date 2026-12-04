// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>'::__l1::dtor$2
// Address: 18017c327   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::GaussianBlurEffect::
     SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)(param_2 + 0x90));
  return;
}

