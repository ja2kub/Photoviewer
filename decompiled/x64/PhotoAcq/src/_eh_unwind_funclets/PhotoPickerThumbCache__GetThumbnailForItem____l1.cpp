// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerThumbCache::GetThumbnailForItem'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor$0
// Address: 180094e15   Size: 12 bytes
// ==========================================================================
void `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor$1
// Address: 180094e27   Size: 12 bytes
// ==========================================================================
void `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor$2
// Address: 180094e39   Size: 14 bytes
// ==========================================================================
void `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180094e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor$3
// Address: 180094e52   Size: 12 bytes
// ==========================================================================
void `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::catch$6
// Address: 180094e64   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoPickerThumbCache::GetThumbnailForItem'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x38) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

// ==========================================================================
// `PhotoPickerThumbCache::GetThumbnailForItem'::__l1::catch$7
// Address: 180094eac   Size: 46 bytes
// ==========================================================================
undefined8
`PhotoPickerThumbCache::GetThumbnailForItem'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

