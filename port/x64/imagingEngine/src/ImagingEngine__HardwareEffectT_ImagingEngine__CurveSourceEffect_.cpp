// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HardwareEffectT<ImagingEngine__CurveSourceEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__HardwareEffectT<ImagingEngine__CurveSourceEffect>::~HardwareEffectT<ImagingEngine__CurveSourceEffect>
// Address: 180004568   Size: 51 bytes
// Mangled: ??1?$HardwareEffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ImagingEngine__HardwareEffectT<class
   ImagingEngine__CurveSourceEffect>::HardwareEffectT__class_ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__class_ImagingEngine_CurveSourceEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine__HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
          (HardwareEffectT__ImagingEngine_CurveSourceEffect *self)

{
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
    self->field_0x18 = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  return;
}

