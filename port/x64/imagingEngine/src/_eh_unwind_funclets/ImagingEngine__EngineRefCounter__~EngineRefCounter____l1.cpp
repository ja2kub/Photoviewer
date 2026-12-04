// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineRefCounter__dtor_EngineRefCounter::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineRefCounter__dtor_EngineRefCounter_catch$1
// Address: 18017c35d   Size: 63 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineRefCounter_EngineRefCounter_l1_catch_1
          (undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

