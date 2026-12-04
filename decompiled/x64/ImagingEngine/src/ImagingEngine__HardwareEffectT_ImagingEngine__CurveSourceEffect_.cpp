// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>::~HardwareEffectT<ImagingEngine::CurveSourceEffect>
// Address: 180004568   Size: 51 bytes
// Mangled: ??1?$HardwareEffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ImagingEngine::HardwareEffectT<class
   ImagingEngine::CurveSourceEffect>::~HardwareEffectT<class ImagingEngine::CurveSourceEffect>(void)
   __ptr64 */

void __thiscall
ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>::
~HardwareEffectT<ImagingEngine::CurveSourceEffect>
          (HardwareEffectT<ImagingEngine::CurveSourceEffect> *this)

{
  if ((longlong *)this->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x18 + 0x10))();
    this->field_0x18 = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  return;
}

