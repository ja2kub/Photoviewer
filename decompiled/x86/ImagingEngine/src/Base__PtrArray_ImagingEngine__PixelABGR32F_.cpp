// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::PixelABGR32F>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::PixelABGR32F>::~PtrArray<ImagingEngine::PixelABGR32F>
// Address: 1005b1b0   Size: 30 bytes
// Mangled: ??1?$PtrArray@UPixelABGR32F@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<struct ImagingEngine::PixelABGR32F>::~PtrArray<struct
   ImagingEngine::PixelABGR32F>(void) */

void __thiscall
Base::PtrArray<ImagingEngine::PixelABGR32F>::~PtrArray<ImagingEngine::PixelABGR32F>
          (PtrArray<ImagingEngine::PixelABGR32F> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,0x10);
    *(undefined4 *)this = 0;
  }
  return;
}

