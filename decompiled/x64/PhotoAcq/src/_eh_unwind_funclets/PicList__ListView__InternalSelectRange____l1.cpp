// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::InternalSelectRange'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::InternalSelectRange'::__l1::dtor$0
// Address: 1800970a8   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::InternalSelectRange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify
            ((DeferSelectionNotify *)(param_2 + 0x28));
  return;
}

