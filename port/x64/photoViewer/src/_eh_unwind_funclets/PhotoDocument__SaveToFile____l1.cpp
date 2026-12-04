// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__SaveToFile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__SaveToFile_dtor$0
// Address: 180088507   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_SaveToFile_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Sqm__SmartStreamTimer__dtor_SmartStreamTimer((SmartStreamTimer *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__SaveToFile_dtor$1
// Address: 180088519   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_SaveToFile_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__SaveToFile_dtor$6
// Address: 18008852b   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_SaveToFile_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__SaveToFile_catch$21
// Address: 180088556   Size: 39 bytes
// ==========================================================================
void Gh_PhotoDocument_SaveToFile_l1_catch_21(undefined8 param_1,longlong param_2)

{
  PhotoDocument__SetSaveStatus(*(PhotoDocument **)(param_2 + 0xe0),-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

