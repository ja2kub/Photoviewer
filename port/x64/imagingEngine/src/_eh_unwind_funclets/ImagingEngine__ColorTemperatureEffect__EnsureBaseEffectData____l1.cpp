// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ColorTemperatureEffect__EnsureBaseEffectData::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ColorTemperatureEffect__EnsureBaseEffectData_catch$1
// Address: 18017bc48   Size: 57 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorTemperatureEffect_EnsureBaseEffectData_l1_catch_1
               (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  if (lVar1 == -0x7ff8ffa9) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcec);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

