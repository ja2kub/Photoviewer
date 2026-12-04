// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::Icon::GetBitmap'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::Icon::GetBitmap'::__l1::dtor$0
// Address: 1800893c6   Size: 12 bytes
// ==========================================================================
void `UIBase::Icon::GetBitmap'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `UIBase::Icon::GetBitmap'::__l1::dtor$1
// Address: 1800893d8   Size: 12 bytes
// ==========================================================================
void `UIBase::Icon::GetBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
  ~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
            ((AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `UIBase::Icon::GetBitmap'::__l1::dtor$2
// Address: 1800893ea   Size: 12 bytes
// ==========================================================================
void `UIBase::Icon::GetBitmap'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `UIBase::Icon::GetBitmap'::__l1::catch$7
// Address: 1800893fc   Size: 49 bytes
// ==========================================================================
undefined8 `UIBase::Icon::GetBitmap'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0xe0));
  return 0;
}

