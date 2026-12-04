// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay_dtor$0
// Address: 18017ab7c   Size: 12 bytes
// ==========================================================================
void Gh_hd755b6b2_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__RefCountBase__dtor_RefCountBase((RefCountBase *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay_dtor$1
// Address: 18017ab8e   Size: 12 bytes
// ==========================================================================
void Gh_hd755b6b2_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__Region__dtor_Region((Region *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay_dtor$2
// Address: 18017aba0   Size: 12 bytes
// ==========================================================================
void Gh_hd755b6b2_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__Region__dtor_Region((Region *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay_catch$5
// Address: 18017abcb   Size: 78 bytes
// ==========================================================================
undefined8
Gh_hd755b6b2_l1_catch_5
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x70));
  if (lVar1 != -0x79eafffc) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x70));
  return 0;
}

