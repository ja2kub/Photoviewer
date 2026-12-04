// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__DisplayCallback__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__DisplayCallback__Initialize_dtor$0
// Address: 18017ab34   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_DisplayCallback_Initialize_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0x28);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__DisplayCallback__Initialize_dtor$1
// Address: 18017ab58   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_DisplayCallback_Initialize_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (*(CComCritSecLock__ATL_CComCriticalSection **)(param_2 + 0x50));
  return;
}

