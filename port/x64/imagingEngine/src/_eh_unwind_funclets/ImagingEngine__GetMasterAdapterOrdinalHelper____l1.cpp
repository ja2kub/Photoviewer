// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__GetMasterAdapterOrdinalHelper::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__GetMasterAdapterOrdinalHelper_dtor$1
// Address: 18017a0e8   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_GetMasterAdapterOrdinalHelper_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IDirect3DDevice9__dtor_CComPtr__IDirect3DDevice9
            ((CComPtr__IDirect3DDevice9 *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__GetMasterAdapterOrdinalHelper_catch$4
// Address: 18017a0fa   Size: 46 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_GetMasterAdapterOrdinalHelper_l1_catch_4(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

