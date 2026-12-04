// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__CallPluginTransferComplete::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__CallPluginTransferComplete_filt$0
// Address: 180092fc2   Size: 42 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_CallPluginTransferComplete_l1_filt_0
               (undefined8 param_1,longlong param_2)

{
  EnumeratedCameraItem *pEVar1;
  
  pEVar1 = ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__operator_index((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
                      (*(longlong *)(param_2 + 0x50) + 0x68),*(__uint64 *)(param_2 + 0x60));
  PluginExceptionFilterFunction((_GUID *)&pEVar1->field_0x8);
  return;
}

