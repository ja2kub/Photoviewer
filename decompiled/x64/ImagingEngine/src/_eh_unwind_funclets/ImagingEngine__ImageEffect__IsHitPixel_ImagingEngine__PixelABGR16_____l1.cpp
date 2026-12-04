// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>'::__l1::dtor$0
// Address: 18017b405   Size: 47 bytes
// ==========================================================================
void `ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x40);
  _Var2 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x48),_Var2);
  return;
}

// ==========================================================================
// `ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>'::__l1::dtor$1
// Address: 18017b43b   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)(param_2 + 0x48));
  return;
}

