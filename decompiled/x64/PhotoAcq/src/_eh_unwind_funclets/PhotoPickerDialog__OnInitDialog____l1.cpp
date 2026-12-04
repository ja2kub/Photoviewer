// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerDialog::OnInitDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerDialog::OnInitDialog'::__l1::dtor$0
// Address: 180093f9f   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::OnInitDialog'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  WTL::CClientDC::~CClientDC((CClientDC *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::OnInitDialog'::__l1::dtor$7
// Address: 180093fb1   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::OnInitDialog'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::OnInitDialog'::__l1::dtor$9
// Address: 180093fc3   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::OnInitDialog'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::
  ~AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>
            ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::OnInitDialog'::__l1::dtor$10
// Address: 180093fd5   Size: 12 bytes
// ==========================================================================
void `PhotoPickerDialog::OnInitDialog'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::
  ~AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>
            ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoPickerDialog::OnInitDialog'::__l1::catch$25
// Address: 180093fe7   Size: 49 bytes
// ==========================================================================
undefined8 `PhotoPickerDialog::OnInitDialog'::__l1::catch_25(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x80));
  return 0;
}

