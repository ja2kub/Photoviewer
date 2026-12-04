// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::GetViewGraph'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::GetViewGraph'::__l1::dtor$1
// Address: 18017a12f   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::GetViewGraph'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::GetViewGraph'::__l1::catch$4
// Address: 18017a141   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::GetViewGraph'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::GetViewGraph'::__l1::catch$5
// Address: 18017a189   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::GetViewGraph'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

