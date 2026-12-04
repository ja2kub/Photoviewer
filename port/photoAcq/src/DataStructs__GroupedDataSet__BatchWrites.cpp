// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BatchWrites
#include "../compat.h"

// ==========================================================================
// BatchWrites__BatchWrites
// Address: 100869e7   Size: 55 bytes
// Mangled: ??0BatchWrites@GroupedDataSet@DataStructs@@QAE@PAV12@@Z
// ==========================================================================
/* public: __thiscall DataStructs_GroupedDataSet_BatchWrites_BatchWrites(class
   GroupedDataSet *) */

BatchWrites * __thiscall__DataStructs_GroupedDataSet_BatchWrites_BatchWrites(BatchWrites *self,GroupedDataSet *param_1)

{
  int iVar1;
  int iVar2;
  
  Base__PtrRef_DataStructs_GroupedDataSet__PtrRef_DataStructs_GroupedDataSet
            ((PtrRef_DataStructs_GroupedDataSet *)self,(IGroupedDataSetNotify *)param_1);
  iVar1 = *(int *)self;
  if ((iVar1 != 0) &&
     (iVar2 = *(int *)(iVar1 + 0x20), *(int *)(iVar1 + 0x20) = iVar2 + 1, iVar2 == 0)) {
    Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
              ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(iVar1 + 0xc),
               PicList__IListViewNotify___vcall__8__flat______);
  }
  return self;
}

// ==========================================================================
// BatchWrites__dtor_BatchWrites
// Address: 10086a24   Size: 45 bytes
// Mangled: ??1BatchWrites@GroupedDataSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs__GroupedDataSet__BatchWrites__dtor_BatchWrites(void) */

void __thiscall DataStructs__GroupedDataSet__BatchWrites__dtor_BatchWrites(BatchWrites *self)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)self;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
                ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(iVar2 + 0xc),
                 IGroupedDataSetNotify___vcall__32__flat______);
    }
    Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
              ((PtrRef_UIControls_IInPlaceEditNotify *)self);
  }
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)self);
  return;
}

