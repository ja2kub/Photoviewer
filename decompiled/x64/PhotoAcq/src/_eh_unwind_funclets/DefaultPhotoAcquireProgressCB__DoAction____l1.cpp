// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DefaultPhotoAcquireProgressCB::DoAction'::::l1
#include "../../types.h"

// ==========================================================================
// `DefaultPhotoAcquireProgressCB::DoAction'::__l1::dtor$1
// Address: 180091c03   Size: 12 bytes
// ==========================================================================
void `DefaultPhotoAcquireProgressCB::DoAction'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x78));
  return;
}

