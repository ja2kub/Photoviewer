// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::ResumeViewUpdates'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::dtor$0
// Address: 18017a22c   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::catch$2
// Address: 18017a23e   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::catch$3
// Address: 18017a286   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::ResumeViewUpdates'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

