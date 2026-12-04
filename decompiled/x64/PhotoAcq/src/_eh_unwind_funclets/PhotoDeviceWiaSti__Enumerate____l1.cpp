// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::Enumerate'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::Enumerate'::__l1::dtor$3
// Address: 180091e7d   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWiaSti::Enumerate'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x28));
  return;
}

