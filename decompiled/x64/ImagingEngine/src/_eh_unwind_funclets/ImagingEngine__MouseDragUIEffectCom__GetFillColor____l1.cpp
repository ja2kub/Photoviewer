// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::MouseDragUIEffectCom::GetFillColor'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::MouseDragUIEffectCom::GetFillColor'::__l1::catch$2
// Address: 18017cbb3   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::MouseDragUIEffectCom::GetFillColor'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x24) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `ImagingEngine::MouseDragUIEffectCom::GetFillColor'::__l1::catch$3
// Address: 18017cbfb   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::MouseDragUIEffectCom::GetFillColor'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

