// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::UpdateFiletimes'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::UpdateFiletimes'::__l1::dtor$0
// Address: 1800936b7   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::UpdateFiletimes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::UpdateFiletimes'::__l1::dtor$1
// Address: 1800936c9   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::UpdateFiletimes'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::FileHandle::~FileHandle((FileHandle *)(param_2 + 0x80));
  return;
}

