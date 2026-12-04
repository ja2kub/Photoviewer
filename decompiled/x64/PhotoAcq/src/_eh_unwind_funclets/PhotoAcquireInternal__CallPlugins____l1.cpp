// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::CallPlugins'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::CallPlugins'::__l1::filt$0
// Address: 180092ff3   Size: 45 bytes
// ==========================================================================
void `PhotoAcquireInternal::CallPlugins'::__l1::filt_0(undefined8 param_1,longlong param_2)

{
  EnumeratedCameraItem *pEVar1;
  
  pEVar1 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
           operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                      (*(longlong *)(param_2 + 0xa0) + 0x68),*(__uint64 *)(param_2 + 0x48));
  PluginExceptionFilterFunction((_GUID *)&pEVar1->field_0x8);
  return;
}

