// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::Refresh'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::Refresh'::__l1::dtor$0
// Address: 180088480   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::Refresh'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  SmartEngineSuspend::~SmartEngineSuspend((SmartEngineSuspend *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `PhotoDocument::Refresh'::__l1::dtor$1
// Address: 180088492   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::Refresh'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PhotoDocument::Refresh'::__l1::catch$4
// Address: 1800884a4   Size: 92 bytes
// ==========================================================================
undefined8 `PhotoDocument::Refresh'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  PhotoDocument::SetLoadStatus(*(PhotoDocument **)(param_2 + 0x60),lVar1);
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

