// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerDialog::StartEnumerationProgress'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor$0
// Address: 180094043   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor$1
// Address: 180094055   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor$4
// Address: 180094067   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::StartEnumerationProgress'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::StartEnumerationProgress'::__l1::catch$10
// Address: 180094079   Size: 46 bytes
// ==========================================================================
undefined8
`PhotoPickerDialog::StartEnumerationProgress'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

