// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::SaveItemToDisk'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::SaveItemToDisk'::__l1::dtor$0
// Address: 18009351f   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::SaveItemToDisk'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::SaveItemToDisk'::__l1::dtor$1
// Address: 180093531   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::SaveItemToDisk'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xb0));
  return;
}

