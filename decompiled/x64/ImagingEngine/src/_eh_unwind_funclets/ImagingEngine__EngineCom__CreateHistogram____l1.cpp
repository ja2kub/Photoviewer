// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateHistogram'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor$0
// Address: 180179cc7   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor$1
// Address: 180179cd9   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor$2
// Address: 180179ceb   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor$4
// Address: 180179cfd   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateHistogram'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180179d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::catch$8
// Address: 180179d16   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateHistogram'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateHistogram'::__l1::catch$9
// Address: 180179d5e   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateHistogram'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x48);
  return 0;
}

