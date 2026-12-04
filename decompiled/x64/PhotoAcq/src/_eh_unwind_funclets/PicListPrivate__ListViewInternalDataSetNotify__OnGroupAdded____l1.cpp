// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded'::::l1
#include "../../types.h"

// ==========================================================================
// `PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded'::__l1::catch$3
// Address: 180097253   Size: 68 bytes
// ==========================================================================
undefined8
`PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  ListViewInternalDataSetNotify *this;
  
  this = *(ListViewInternalDataSetNotify **)(param_2 + 0x60);
  if (this->field_0x18 != 0) {
    PicList::ListView::InternalEmpty((ListView *)this->field_0x18,false,false,true);
  }
  PicListPrivate::ListViewInternalDataSetNotify::Reset(this);
  return 0;
}

