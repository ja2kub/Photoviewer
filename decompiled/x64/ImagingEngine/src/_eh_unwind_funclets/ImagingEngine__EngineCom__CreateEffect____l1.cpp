// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffect'::__l1::dtor$0
// Address: 180179ad3   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffect'::__l1::dtor$1
// Address: 180179ae5   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffect'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffect'::__l1::catch$7
// Address: 180179af7   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffect'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffect'::__l1::catch$8
// Address: 180179b3f   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffect'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

