// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::BroadcastSelectionChanged'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::BroadcastSelectionChanged'::__l1::dtor$0
// Address: 180097096   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::BroadcastSelectionChanged'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify
            ((DeferSelectionNotify *)(param_2 + 0x20));
  return;
}

