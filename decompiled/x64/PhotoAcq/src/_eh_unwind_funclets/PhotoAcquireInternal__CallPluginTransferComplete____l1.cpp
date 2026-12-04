// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::CallPluginTransferComplete'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::CallPluginTransferComplete'::__l1::filt$0
// Address: 180092fc2   Size: 42 bytes
// ==========================================================================
void `PhotoAcquireInternal::CallPluginTransferComplete'::__l1::filt_0
               (undefined8 param_1,longlong param_2)

{
  EnumeratedCameraItem *pEVar1;
  
  pEVar1 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
           operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                      (*(longlong *)(param_2 + 0x50) + 0x68),*(__uint64 *)(param_2 + 0x60));
  PluginExceptionFilterFunction((_GUID *)&pEVar1->field_0x8);
  return;
}

