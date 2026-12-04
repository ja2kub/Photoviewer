// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareEffectT<ImagingEngine::ApplyCurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareEffectT<ImagingEngine::ApplyCurveEffect>::SetShader
// Address: 180008a20   Size: 9 bytes
// Mangled: ?SetShader@?$HardwareEffectT@VApplyCurveEffect@ImagingEngine@@@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::HardwareEffectT<class
   ImagingEngine::ApplyCurveEffect>::SetShader(class ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::HardwareEffectT<ImagingEngine::ApplyCurveEffect>::SetShader
          (HardwareEffectT<ImagingEngine::ApplyCurveEffect> *this,Shader *param_1)

{
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x18,param_1);
  return;
}

