// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateInstance::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateInstance_dtor$1
// Address: 180179dac   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateInstance_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateInstance_dtor$4
// Address: 180179dbe   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateInstance_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateInstance_catch$8
// Address: 180179dd0   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateInstance_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateInstance_catch$9
// Address: 180179e18   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateInstance_l1_catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

