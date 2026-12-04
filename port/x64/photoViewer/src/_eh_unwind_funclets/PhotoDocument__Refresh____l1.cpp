// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__Refresh::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__Refresh_dtor$0
// Address: 180088480   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_Refresh_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  SmartEngineSuspend__dtor_SmartEngineSuspend((SmartEngineSuspend *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__Refresh_dtor$1
// Address: 180088492   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_Refresh_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__Refresh_catch$4
// Address: 1800884a4   Size: 92 bytes
// ==========================================================================
undefined8 Gh_PhotoDocument_Refresh_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  PhotoDocument__SetLoadStatus(*(PhotoDocument **)(param_2 + 0x60),lVar1);
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

