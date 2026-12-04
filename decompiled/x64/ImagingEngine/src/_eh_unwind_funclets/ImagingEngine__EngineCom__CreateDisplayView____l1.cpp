// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateDisplayView'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor$0
// Address: 180179a12   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor$1
// Address: 180179a24   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor$2
// Address: 180179a36   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor$4
// Address: 180179a48   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateDisplayView'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180179a4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::catch$8
// Address: 180179a61   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateDisplayView'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x28) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateDisplayView'::__l1::catch$9
// Address: 180179aa9   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateDisplayView'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x30);
  return 0;
}

