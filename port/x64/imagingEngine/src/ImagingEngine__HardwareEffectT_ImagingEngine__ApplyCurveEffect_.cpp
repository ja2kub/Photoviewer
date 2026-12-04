// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HardwareEffectT<ImagingEngine__ApplyCurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__HardwareEffectT<ImagingEngine__ApplyCurveEffect>::SetShader
// Address: 180008a20   Size: 9 bytes
// Mangled: ?SetShader@?$HardwareEffectT@VApplyCurveEffect@ImagingEngine@@@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__HardwareEffectT<class
   ImagingEngine__ApplyCurveEffect>::SetShader(class ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__HardwareEffectT__ImagingEngine_ApplyCurveEffect__SetShader
          (HardwareEffectT__ImagingEngine_ApplyCurveEffect *self,Shader *param_1)

{
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x18,param_1);
  return;
}

