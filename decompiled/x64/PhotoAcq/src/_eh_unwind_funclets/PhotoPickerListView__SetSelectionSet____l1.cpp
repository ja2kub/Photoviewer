// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerListView::SetSelectionSet'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerListView::SetSelectionSet'::__l1::dtor$0
// Address: 180094a08   Size: 12 bytes
// ==========================================================================
void `PhotoPickerListView::SetSelectionSet'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  DataStructs::IntSet::~IntSet((IntSet *)(param_2 + 0x30));
  return;
}

