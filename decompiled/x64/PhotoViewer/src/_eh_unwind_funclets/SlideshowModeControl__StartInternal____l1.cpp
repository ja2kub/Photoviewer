// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SlideshowModeControl::StartInternal'::::l1
#include "../../types.h"

// ==========================================================================
// `SlideshowModeControl::StartInternal'::__l1::dtor$0
// Address: 180087a0a   Size: 12 bytes
// ==========================================================================
void `SlideshowModeControl::StartInternal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  SyncObjects::Mutex::~Mutex((Mutex *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `SlideshowModeControl::StartInternal'::__l1::catch$2
// Address: 180087a1c   Size: 81 bytes
// ==========================================================================
undefined8 `SlideshowModeControl::StartInternal'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  long lVar2;
  SlideshowModeControl *this;
  
  this = (SlideshowModeControl *)(param_2 + 0x20);
  lVar2 = Base::Exception::operator_long((Exception *)this);
  uVar1 = SlideshowModeControl::GetErrorString(this,lVar2);
  SlideshowModeControl::ShowErrorMessage(this,uVar1,true);
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

