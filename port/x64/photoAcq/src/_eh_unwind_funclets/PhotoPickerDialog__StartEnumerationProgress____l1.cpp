// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerDialog__StartEnumerationProgress::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerDialog__StartEnumerationProgress_dtor$0
// Address: 180094043   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_StartEnumerationProgress_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__StartEnumerationProgress_dtor$1
// Address: 180094055   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_StartEnumerationProgress_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__StartEnumerationProgress_dtor$4
// Address: 180094067   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerDialog_StartEnumerationProgress_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerDialog__StartEnumerationProgress_catch$10
// Address: 180094079   Size: 46 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerDialog_StartEnumerationProgress_l1_catch_10(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

