// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::SetHoldCache'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::SetHoldCache'::__l1::dtor$0
// Address: 18017a358   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::SetHoldCache'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::SetHoldCache'::__l1::dtor$3
// Address: 18017a36a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::SetHoldCache'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::SetHoldCache'::__l1::catch$4
// Address: 18017a37c   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::SetHoldCache'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::SetHoldCache'::__l1::catch$5
// Address: 18017a3c4   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::SetHoldCache'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

