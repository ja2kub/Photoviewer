// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DragDrop__GetPathsFromDataObject::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DragDrop__GetPathsFromDataObject_catch$20
// Address: 180089a2c   Size: 70 bytes
// ==========================================================================
undefined8
Gh_DragDrop_GetPathsFromDataObject_l1_catch_20(undefined8 param_1,longlong param_2,int param_3)

{
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__SetCount
            (*(CAtlArray__Base_Path_ATL_CElementTraits_Base_Path **)(param_2 + 0x50),0,param_3)
  ;
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__SetCount
            (*(CAtlArray__Base_Path_ATL_CElementTraits_Base_Path **)(param_2 + 0x60),0,param_3)
  ;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

