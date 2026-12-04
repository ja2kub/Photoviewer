// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerInPlaceEdit::BeginTagging'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerInPlaceEdit::BeginTagging'::__l1::dtor$5
// Address: 180094706   Size: 12 bytes
// ==========================================================================
void `PhotoPickerInPlaceEdit::BeginTagging'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
            ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
             (param_2 + 0xa0));
  return;
}

// ==========================================================================
// `PhotoPickerInPlaceEdit::BeginTagging'::__l1::dtor$6
// Address: 180094718   Size: 14 bytes
// ==========================================================================
void `PhotoPickerInPlaceEdit::BeginTagging'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018009471f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `PhotoPickerInPlaceEdit::BeginTagging'::__l1::catch$21
// Address: 180094731   Size: 69 bytes
// ==========================================================================
undefined8
`PhotoPickerInPlaceEdit::BeginTagging'::__l1::catch_21(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0xa8));
  Base::Exception::~Exception((Exception *)(param_2 + 0xa8));
  return 0;
}

