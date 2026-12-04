// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineRefCounter::~EngineRefCounter'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineRefCounter::~EngineRefCounter'::__l1::catch$1
// Address: 18017c35d   Size: 63 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineRefCounter::~EngineRefCounter'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

