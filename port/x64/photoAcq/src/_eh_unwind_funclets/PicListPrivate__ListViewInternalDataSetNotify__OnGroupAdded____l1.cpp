// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded_catch$3
// Address: 180097253   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PicListPrivate_ListViewInternalDataSetNotify_OnGroupAdded_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  ListViewInternalDataSetNotify *self;
  
  self = *(ListViewInternalDataSetNotify **)(param_2 + 0x60);
  if (self->field_0x18 != 0) {
    PicList__ListView__InternalEmpty((ListView *)self->field_0x18,false,false,true);
  }
  PicListPrivate__ListViewInternalDataSetNotify__Reset(self);
  return 0;
}

