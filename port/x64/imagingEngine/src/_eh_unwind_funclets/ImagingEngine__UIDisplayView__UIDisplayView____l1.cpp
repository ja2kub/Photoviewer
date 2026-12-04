// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__UIDisplayView__UIDisplayView::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__UIDisplayView_dtor$0
// Address: 18017aa0f   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_UIDisplayView_UIDisplayView_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__View__dtor_View(*(View **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayView__UIDisplayView_dtor$1
// Address: 18017aa21   Size: 19 bytes
// ==========================================================================
void Gh_ImagingEngine_UIDisplayView_UIDisplayView_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CAtlList__double_ATL_CElementTraits_double__dtor_CAtlList__double_ATL_CElementTraits_double
            ((CAtlList__double_ATL_CElementTraits_double *)
             (*(longlong *)(param_2 + 0x30) + 0x1a0));
  return;
}

