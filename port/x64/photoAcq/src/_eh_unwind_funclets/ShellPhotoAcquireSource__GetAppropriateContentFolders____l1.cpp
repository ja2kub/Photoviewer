// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$0
// Address: 1800954fd   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$1
// Address: 18009550f   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$4
// Address: 180095521   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlList__Base_String_ATL_CElementTraits_Base_String
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$10
// Address: 180095533   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_10
               (undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x220));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$12
// Address: 180095545   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_12
               (undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$15
// Address: 180095557   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_15
               (undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_dtor$16
// Address: 180095569   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_dtor_16
               (undefined8 param_1,longlong param_2)

{
  CGetBuffer__Base_String__dtor_CGetBuffer__Base_String((CGetBuffer__Base_String *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__GetAppropriateContentFolders_catch$68
// Address: 18009557b   Size: 58 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_GetAppropriateContentFolders_l1_catch_68
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x108);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x100));
  return 0;
}

