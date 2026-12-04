// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__DumpGraph::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__DumpGraph_dtor$1
// Address: 180179f6e   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_DumpGraph_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__DumpGraph_catch$3
// Address: 180179f80   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_EngineCom_DumpGraph_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x28) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__DumpGraph_catch$4
// Address: 180179fc8   Size: 35 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_EngineCom_DumpGraph_l1_catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x30);
  return 0;
}

