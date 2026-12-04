// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>::CallConstructors'::__l1::catch$4
// Address: 18009729e   Size: 62 bytes
// ==========================================================================
void `ATL::
     CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>
     ::CallConstructors'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GroupInfo *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (GroupInfo *)(lVar1 * 0x40 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -2;
      DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(this);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

