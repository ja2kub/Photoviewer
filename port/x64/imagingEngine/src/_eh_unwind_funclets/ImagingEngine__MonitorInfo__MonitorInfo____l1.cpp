// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__MonitorInfo__MonitorInfo::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__MonitorInfo__MonitorInfo_dtor$0
// Address: 18017b11a   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_MonitorInfo_MonitorInfo_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            (*(CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int **)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__MonitorInfo__MonitorInfo_dtor$1
// Address: 18017b12c   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_MonitorInfo_MonitorInfo_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine__Region__dtor_Region((Region *)(*(longlong *)(param_2 + 0x60) + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__MonitorInfo__MonitorInfo_catch$3
// Address: 18017b142   Size: 54 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_MonitorInfo_MonitorInfo_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(*(longlong *)(param_2 + 0x60) + 0x20) = 0;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

