// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem_dtor$0
// Address: 180094e15   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerThumbCache_GetThumbnailForItem_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem_dtor$1
// Address: 180094e27   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerThumbCache_GetThumbnailForItem_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem_dtor$3
// Address: 180094e52   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerThumbCache_GetThumbnailForItem_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem_catch$6
// Address: 180094e64   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerThumbCache_GetThumbnailForItem_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x38) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoPickerThumbCache__GetThumbnailForItem_catch$7
// Address: 180094eac   Size: 46 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerThumbCache_GetThumbnailForItem_l1_catch_7(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

