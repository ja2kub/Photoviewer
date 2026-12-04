// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GetSimplePropertyBagProperty'::::l1
#include "../../types.h"

// ==========================================================================
// `GetSimplePropertyBagProperty'::__l1::dtor$1
// Address: 180092cf3   Size: 12 bytes
// ==========================================================================
void `GetSimplePropertyBagProperty'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x58));
  return;
}

