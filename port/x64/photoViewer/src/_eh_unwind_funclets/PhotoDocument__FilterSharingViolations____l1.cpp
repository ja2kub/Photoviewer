// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__FilterSharingViolations::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__FilterSharingViolations_catch$3
// Address: 1800869a4   Size: 46 bytes
// ==========================================================================
undefined8
Gh_PhotoDocument_FilterSharingViolations_l1_catch_3(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoDocument__FilterSharingViolations_dtor$0
// Address: 180088330   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_FilterSharingViolations_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__FilterSharingViolations_dtor$1
// Address: 180088342   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_FilterSharingViolations_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__File__dtor_File((File *)(param_2 + 0x40));
  return;
}

