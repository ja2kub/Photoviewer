// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::GroupedDataSet::BatchWrites
#include "../types.h"

// ==========================================================================
// DataStructs::GroupedDataSet::BatchWrites::BatchWrites
// Address: 18008ba88   Size: 60 bytes
// Mangled: ??0BatchWrites@GroupedDataSet@DataStructs@@QEAA@PEAV12@@Z
// ==========================================================================
/* public: __cdecl DataStructs::GroupedDataSet::BatchWrites::BatchWrites(class
   DataStructs::GroupedDataSet * __ptr64) __ptr64 */

BatchWrites * __thiscall
DataStructs::GroupedDataSet::BatchWrites::BatchWrites(BatchWrites *this,GroupedDataSet *param_1)

{
  int iVar1;
  longlong lVar2;
  
  Base::PtrRef<DataStructs::IGroupedDataSetNotify>::PtrRef<DataStructs::IGroupedDataSetNotify>
            ((PtrRef<DataStructs::IGroupedDataSetNotify> *)this,(PhotoPickerList *)param_1);
  lVar2 = *(longlong *)this;
  if ((lVar2 != 0) &&
     (iVar1 = *(int *)(lVar2 + 0x40), *(int *)(lVar2 + 0x40) = iVar1 + 1, iVar1 == 0)) {
    Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
              ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(lVar2 + 0x18),
               PicList::IListViewNotify::_vcall__16__flat______);
  }
  return this;
}

// ==========================================================================
// DataStructs::GroupedDataSet::BatchWrites::~BatchWrites
// Address: 18008bbb8   Size: 60 bytes
// Mangled: ??1BatchWrites@GroupedDataSet@DataStructs@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DataStructs::GroupedDataSet::BatchWrites::~BatchWrites(void) __ptr64 */

void __thiscall DataStructs::GroupedDataSet::BatchWrites::~BatchWrites(BatchWrites *this)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)this;
  if (lVar2 != 0) {
    piVar1 = (int *)(lVar2 + 0x40);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
                ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(lVar2 + 0x18),
                 PicList::IListViewNotify::_vcall__64__flat______);
    }
    Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
              ((PtrRef<UIControls::IInPlaceEditNotify> *)this);
  }
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)this);
  return;
}

