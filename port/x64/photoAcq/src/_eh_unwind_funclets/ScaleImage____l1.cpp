// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ScaleImage::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ScaleImage_dtor$0
// Address: 180095997   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoWindowDC__dtor_AutoWindowDC((AutoWindowDC *)(param_2 + 0xd8));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$1
// Address: 1800959a9   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$2
// Address: 1800959bb   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser
            ((AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$3
// Address: 1800959cd   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser
            ((AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser *)(param_2 + 200));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$4
// Address: 1800959df   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$5
// Address: 1800959f1   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC__dtor_AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// GhidraQ_ScaleImage_dtor$6
// Address: 180095a03   Size: 12 bytes
// ==========================================================================
void Gh_ScaleImage_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  AutoRestoreDC__dtor_AutoRestoreDC((AutoRestoreDC *)(param_2 + 0xa0));
  return;
}

