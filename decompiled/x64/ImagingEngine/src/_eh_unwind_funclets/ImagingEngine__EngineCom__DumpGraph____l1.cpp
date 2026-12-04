// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::DumpGraph'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::DumpGraph'::__l1::dtor$1
// Address: 180179f6e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::DumpGraph'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::DumpGraph'::__l1::catch$3
// Address: 180179f80   Size: 65 bytes
// ==========================================================================
undefined8 `ImagingEngine::EngineCom::DumpGraph'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x28) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::DumpGraph'::__l1::catch$4
// Address: 180179fc8   Size: 35 bytes
// ==========================================================================
undefined8 `ImagingEngine::EngineCom::DumpGraph'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x30);
  return 0;
}

