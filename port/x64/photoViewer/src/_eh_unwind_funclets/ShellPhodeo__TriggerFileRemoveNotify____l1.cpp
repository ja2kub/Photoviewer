// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhodeo__TriggerFileRemoveNotify::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhodeo__TriggerFileRemoveNotify_dtor$0
// Address: 180087612   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhodeo_TriggerFileRemoveNotify_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  MiscUtil__EventSinkHelper__IMediaHandlerCanvasEventSink__dtor_EventSinkHelper__IMediaHandlerCanvasEventSink
            ((EventSinkHelper__IMediaHandlerCanvasEventSink *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhodeo__TriggerFileRemoveNotify_catch$4
// Address: 180087624   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ShellPhodeo_TriggerFileRemoveNotify_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

