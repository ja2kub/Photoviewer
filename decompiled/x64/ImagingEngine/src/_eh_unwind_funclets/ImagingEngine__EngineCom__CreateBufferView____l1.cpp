// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateBufferView'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor$0
// Address: 1801798b4   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor$1
// Address: 1801798c6   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor$4
// Address: 1801798d8   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateBufferView'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001801798df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateBufferView'::__l1::catch$8
// Address: 1801798f1   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateBufferView'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateBufferView'::__l1::catch$9
// Address: 180179939   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateBufferView'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

