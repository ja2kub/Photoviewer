// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireItem::AddWpdAttachments'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor$1
// Address: 1800952bc   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor$5
// Address: 1800952ce   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor$13
// Address: 1800952e0   Size: 14 bytes
// ==========================================================================
void `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800952e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireItem::AddWpdAttachments'::__l1::catch$45
// Address: 1800952f9   Size: 71 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireItem::AddWpdAttachments'::__l1::catch_45(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xc0));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xc0));
  return 0;
}

