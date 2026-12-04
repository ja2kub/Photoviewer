// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ContrastEffect::EnsureBaseEffectData'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ContrastEffect::EnsureBaseEffectData'::__l1::dtor$0
// Address: 18017ba7e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ContrastEffect::EnsureBaseEffectData'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::Curves::CubicSpline::~CubicSpline((CubicSpline *)(param_2 + 0x20));
  return;
}

