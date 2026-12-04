// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`Base::AdviseImpl<PicList::IListViewNotify>::BroadcastRet<void>'::::l1
#include "../../types.h"

// ==========================================================================
// `Base::AdviseImpl<PicList::IListViewNotify>::BroadcastRet<void>'::__l1::dtor$0
// Address: 180096d20   Size: 12 bytes
// ==========================================================================
void `Base::AdviseImpl<PicList::IListViewNotify>::BroadcastRet<void>'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `Base::AdviseImpl<PicList::IListViewNotify>::BroadcastRet<void>'::__l1::dtor$1
// Address: 180096d32   Size: 12 bytes
// ==========================================================================
void `Base::AdviseImpl<PicList::IListViewNotify>::BroadcastRet<void>'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
            ((PtrRef<DataStructs::GroupedDataSet> *)(param_2 + 0x50));
  return;
}

