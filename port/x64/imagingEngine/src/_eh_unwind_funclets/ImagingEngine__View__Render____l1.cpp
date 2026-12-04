// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__View__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__View__Render_dtor$0
// Address: 18017ae15   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_View_Render_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__SaveValue__bool__dtor_SaveValue__bool((SaveValue__bool *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__View__Render_catch$3
// Address: 18017ae27   Size: 153 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_View_Render_l1_catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  if (lVar2 == -0x79eafffc) {
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
    uVar3 = 0;
  }
  else {
    lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
    if (lVar2 != -0x79eafffb) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
    lVar1 = *(longlong *)(param_2 + 0x90);
    *(undefined1 *)(lVar1 + 0x165) = 1;
    *(undefined1 *)(lVar1 + 0x14c) = 1;
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
    uVar3 = 1;
  }
  return uVar3;
}

