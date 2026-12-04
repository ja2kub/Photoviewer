// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::RotateImage'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::RotateImage'::__l1::dtor$0
// Address: 1800934b0   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::RotateImage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::RotateImage'::__l1::dtor$1
// Address: 1800934c2   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::RotateImage'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::RotateImage'::__l1::catch$16
// Address: 1800934d4   Size: 68 bytes
// ==========================================================================
undefined8 `PhotoAcquireInternal::RotateImage'::__l1::catch_16(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

