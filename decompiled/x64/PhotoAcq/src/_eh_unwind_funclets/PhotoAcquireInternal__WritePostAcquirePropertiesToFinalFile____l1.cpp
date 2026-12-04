// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile'::__l1::dtor$0
// Address: 1800936db   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile'::__l1::dtor$5
// Address: 1800936ed   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x68));
  return;
}

