// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DuplicateDetector__LoadFromFile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DuplicateDetector__LoadFromFile_catch$3
// Address: 180096954   Size: 58 bytes
// ==========================================================================
undefined8
Gh_DuplicateDetector_LoadFromFile_l1_catch_3(undefined8 param_1,longlong param_2,int param_3)

{
  ATL__CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount(*(CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
             **)(param_2 + 0x28),0,param_3);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

