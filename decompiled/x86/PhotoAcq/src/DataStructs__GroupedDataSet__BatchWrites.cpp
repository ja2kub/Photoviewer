// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::GroupedDataSet::BatchWrites
#include "../types.h"

// ==========================================================================
// DataStructs::GroupedDataSet::BatchWrites::BatchWrites
// Address: 100869e7   Size: 55 bytes
// Mangled: ??0BatchWrites@GroupedDataSet@DataStructs@@QAE@PAV12@@Z
// ==========================================================================
/* public: __thiscall DataStructs::GroupedDataSet::BatchWrites::BatchWrites(class
   DataStructs::GroupedDataSet *) */

BatchWrites * __thiscall
DataStructs::GroupedDataSet::BatchWrites::BatchWrites(BatchWrites *this,GroupedDataSet *param_1)

{
  int iVar1;
  int iVar2;
  
  Base::PtrRef<DataStructs::GroupedDataSet>::PtrRef<DataStructs::GroupedDataSet>
            ((PtrRef<DataStructs::GroupedDataSet> *)this,(IGroupedDataSetNotify *)param_1);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) &&
     (iVar2 = *(int *)(iVar1 + 0x20), *(int *)(iVar1 + 0x20) = iVar2 + 1, iVar2 == 0)) {
    Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
              ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(iVar1 + 0xc),
               PicList::IListViewNotify::_vcall__8__flat______);
  }
  return this;
}

// ==========================================================================
// DataStructs::GroupedDataSet::BatchWrites::~BatchWrites
// Address: 10086a24   Size: 45 bytes
// Mangled: ??1BatchWrites@GroupedDataSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs::GroupedDataSet::BatchWrites::~BatchWrites(void) */

void __thiscall DataStructs::GroupedDataSet::BatchWrites::~BatchWrites(BatchWrites *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
                ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(iVar2 + 0xc),
                 IGroupedDataSetNotify::_vcall__32__flat______);
    }
    Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
              ((PtrRef<UIControls::IInPlaceEditNotify> *)this);
  }
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)this);
  return;
}

