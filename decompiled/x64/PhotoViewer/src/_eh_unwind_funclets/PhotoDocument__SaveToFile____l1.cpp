// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::SaveToFile'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::SaveToFile'::__l1::dtor$0
// Address: 180088507   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::SaveToFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Sqm::SmartStreamTimer::~SmartStreamTimer((SmartStreamTimer *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PhotoDocument::SaveToFile'::__l1::dtor$1
// Address: 180088519   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::SaveToFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PhotoDocument::SaveToFile'::__l1::dtor$6
// Address: 18008852b   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::SaveToFile'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `PhotoDocument::SaveToFile'::__l1::dtor$9
// Address: 18008853d   Size: 14 bytes
// ==========================================================================
void `PhotoDocument::SaveToFile'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180088544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `PhotoDocument::SaveToFile'::__l1::catch$21
// Address: 180088556   Size: 39 bytes
// ==========================================================================
void `PhotoDocument::SaveToFile'::__l1::catch_21(undefined8 param_1,longlong param_2)

{
  PhotoDocument::SetSaveStatus(*(PhotoDocument **)(param_2 + 0xe0),-0x7fffbffb);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

