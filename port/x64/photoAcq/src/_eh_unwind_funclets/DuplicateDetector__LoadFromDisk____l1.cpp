// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DuplicateDetector__LoadFromDisk::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DuplicateDetector__LoadFromDisk_dtor$2
// Address: 18009685f   Size: 12 bytes
// ==========================================================================
void Gh_DuplicateDetector_LoadFromDisk_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__File__dtor_File((File *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_DuplicateDetector__LoadFromDisk_catch$13
// Address: 180096871   Size: 146 bytes
// ==========================================================================
undefined8 Gh_DuplicateDetector_LoadFromDisk_l1_catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  if (lVar1 != -0x7ff8fffb) {
    lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
    if (lVar1 != -0x7ff8ffe0) goto LAB_1800968e4;
  }
  if (*(uint *)(param_2 + 0xa8) < 10) {
    Sleep(500);
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
    return 0;
  }
LAB_1800968e4:
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

// ==========================================================================
// GhidraQ_DuplicateDetector__LoadFromDisk_catch$14
// Address: 180096910   Size: 61 bytes
// ==========================================================================
undefined8
Gh_DuplicateDetector_LoadFromDisk_l1_catch_14(undefined8 param_1,longlong param_2,int param_3)

{
  ATL__CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__SetCount(*(CAtlArray__DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
             **)(param_2 + 0xa0),0,param_3);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

