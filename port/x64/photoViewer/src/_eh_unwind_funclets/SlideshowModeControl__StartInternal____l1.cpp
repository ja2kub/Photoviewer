// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SlideshowModeControl__StartInternal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SlideshowModeControl__StartInternal_dtor$0
// Address: 180087a0a   Size: 12 bytes
// ==========================================================================
void Gh_SlideshowModeControl_StartInternal_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  SyncObjects__Mutex__dtor_Mutex((Mutex *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__StartInternal_catch$2
// Address: 180087a1c   Size: 81 bytes
// ==========================================================================
undefined8 Gh_SlideshowModeControl_StartInternal_l1_catch_2(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  long lVar2;
  SlideshowModeControl *self;
  
  self = (SlideshowModeControl *)(param_2 + 0x20);
  lVar2 = Base__Exception__operator_long((Exception *)self);
  uVar1 = SlideshowModeControl__GetErrorString(self,lVar2);
  SlideshowModeControl__ShowErrorMessage(self,uVar1,true);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

