// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__Icon__GetBitmap::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__Icon__GetBitmap_dtor$0
// Address: 1800893c6   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_Icon_GetBitmap_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__Icon__GetBitmap_dtor$1
// Address: 1800893d8   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_Icon_GetBitmap_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser
            ((AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__Icon__GetBitmap_dtor$2
// Address: 1800893ea   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_Icon_GetBitmap_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__Icon__GetBitmap_catch$7
// Address: 1800893fc   Size: 49 bytes
// ==========================================================================
undefined8 Gh_UIBase_Icon_GetBitmap_l1_catch_7(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xe0));
  return 0;
}

