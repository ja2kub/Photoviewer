// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::SetSelectionInSelectyRect'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::SetSelectionInSelectyRect'::__l1::dtor$0
// Address: 1800970ba   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::SetSelectionInSelectyRect'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify
            ((DeferSelectionNotify *)(param_2 + 0x30));
  return;
}

