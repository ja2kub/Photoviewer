// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::Save'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::Save'::__l1::dtor$0
// Address: 18017a2b0   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::Save'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::Save'::__l1::dtor$1
// Address: 18017a2c2   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::Save'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::Save'::__l1::dtor$2
// Address: 18017a2d4   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::Save'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::Save'::__l1::catch$6
// Address: 18017a2e6   Size: 65 bytes
// ==========================================================================
undefined8 `ImagingEngine::EngineCom::Save'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::Save'::__l1::catch$7
// Address: 18017a32e   Size: 35 bytes
// ==========================================================================
undefined8 `ImagingEngine::EngineCom::Save'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x34);
  return 0;
}

