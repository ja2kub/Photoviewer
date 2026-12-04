// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__ProcessFolder::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__ProcessFolder_dtor$0
// Address: 18009577d   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_ProcessFolder_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__dtor_CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
            ((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
              *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__ProcessFolder_dtor$1
// Address: 18009578f   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_ProcessFolder_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  TransferPluginList__dtor_TransferPluginList((TransferPluginList *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__ProcessFolder_dtor$2
// Address: 1800957a1   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_ProcessFolder_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__dtor_CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem
            ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
             (param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__ProcessFolder_dtor$4
// Address: 1800957b3   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_ProcessFolder_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__ProcessFolder_catch$8
// Address: 1800957c5   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_ProcessFolder_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x108) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

