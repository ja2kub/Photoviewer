// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::HrSetDataSet'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::HrSetDataSet'::__l1::dtor$0
// Address: 180096f44   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::HrSetDataSet'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
            ((PtrRef<DataStructs::GroupedDataSet> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `PicList::ListView::HrSetDataSet'::__l1::dtor$3
// Address: 180096f56   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::HrSetDataSet'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  PicList::ListView::DeferFocusNotify::~DeferFocusNotify((DeferFocusNotify *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PicList::ListView::HrSetDataSet'::__l1::dtor$5
// Address: 180096f68   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::HrSetDataSet'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  PicList::ListView::DeferContentShuffle::~DeferContentShuffle
            ((DeferContentShuffle *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PicList::ListView::HrSetDataSet'::__l1::catch$9
// Address: 180096f7a   Size: 71 bytes
// ==========================================================================
undefined8 `PicList::ListView::HrSetDataSet'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xa0));
  *(long *)(param_2 + 0x48) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xa0));
  return 0;
}

