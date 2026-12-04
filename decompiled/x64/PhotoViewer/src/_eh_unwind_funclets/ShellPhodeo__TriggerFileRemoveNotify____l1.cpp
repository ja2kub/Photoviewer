// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhodeo::TriggerFileRemoveNotify'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhodeo::TriggerFileRemoveNotify'::__l1::dtor$0
// Address: 180087612   Size: 12 bytes
// ==========================================================================
void `ShellPhodeo::TriggerFileRemoveNotify'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  MiscUtil::EventSinkHelper<IMediaHandlerCanvasEventSink>::
  ~EventSinkHelper<IMediaHandlerCanvasEventSink>
            ((EventSinkHelper<IMediaHandlerCanvasEventSink> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ShellPhodeo::TriggerFileRemoveNotify'::__l1::catch$4
// Address: 180087624   Size: 65 bytes
// ==========================================================================
undefined8
`ShellPhodeo::TriggerFileRemoveNotify'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

