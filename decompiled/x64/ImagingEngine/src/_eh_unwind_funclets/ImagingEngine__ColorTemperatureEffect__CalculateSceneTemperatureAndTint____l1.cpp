// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint'::__l1::catch$1
// Address: 18017bbde   Size: 57 bytes
// ==========================================================================
void `ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint'::__l1::catch_1
               (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  if (lVar1 == -0x7ff8ffa9) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcec);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

