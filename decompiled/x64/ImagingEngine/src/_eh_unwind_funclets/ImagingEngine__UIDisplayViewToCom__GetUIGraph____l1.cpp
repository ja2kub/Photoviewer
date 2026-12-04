// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIDisplayViewToCom::GetUIGraph'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIDisplayViewToCom::GetUIGraph'::__l1::catch$7
// Address: 18017aac2   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIDisplayViewToCom::GetUIGraph'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `ImagingEngine::UIDisplayViewToCom::GetUIGraph'::__l1::catch$8
// Address: 18017ab0a   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIDisplayViewToCom::GetUIGraph'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

