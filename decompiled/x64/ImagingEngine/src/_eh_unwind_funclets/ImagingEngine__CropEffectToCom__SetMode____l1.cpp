// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::CropEffectToCom::SetMode'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::CropEffectToCom::SetMode'::__l1::catch$5
// Address: 18017bd24   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::CropEffectToCom::SetMode'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

// ==========================================================================
// `ImagingEngine::CropEffectToCom::SetMode'::__l1::catch$6
// Address: 18017bd4e   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::CropEffectToCom::SetMode'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

