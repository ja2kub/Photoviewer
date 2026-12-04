// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap__enum_ModularWindowCommand_enum_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_enum_ModularWindowCommand_ATL_CElementTraits_enum_ModularWindow_TaskModelState_TaskState__NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap__enum_ModularWindowCommand_enum_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_enum_ModularWindowCommand_ATL_CElementTraits_enum_ModularWindow_TaskModelState_TaskState__NewNode::__l1__catch$0
// Address: 1800858cc   Size: 42 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__enum_ModularWindowCommand_enum_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_enum_ModularWindowCommand_ATL_CElementTraits_enum_ModularWindow_TaskModelState_TaskState__NewNode_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

