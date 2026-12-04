// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PicList__ListView__HrSetDataSet::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PicList__ListView__HrSetDataSet_dtor$0
// Address: 180096f44   Size: 12 bytes
// ==========================================================================
void Gh_PicList_ListView_HrSetDataSet_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__DataStructs_GroupedDataSet__dtor_PtrRef__DataStructs_GroupedDataSet
            ((PtrRef__DataStructs_GroupedDataSet *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ListView__HrSetDataSet_dtor$3
// Address: 180096f56   Size: 12 bytes
// ==========================================================================
void Gh_PicList_ListView_HrSetDataSet_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  PicList__ListView__DeferFocusNotify__dtor_DeferFocusNotify((DeferFocusNotify *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ListView__HrSetDataSet_dtor$5
// Address: 180096f68   Size: 12 bytes
// ==========================================================================
void Gh_PicList_ListView_HrSetDataSet_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle
            ((DeferContentShuffle *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ListView__HrSetDataSet_catch$9
// Address: 180096f7a   Size: 71 bytes
// ==========================================================================
undefined8 Gh_PicList_ListView_HrSetDataSet_l1_catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xa0));
  *(long *)(param_2 + 0x48) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xa0));
  return 0;
}

