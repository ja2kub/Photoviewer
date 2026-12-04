// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EffectToCom::GetBounds'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EffectToCom::GetBounds'::__l1::catch$3
// Address: 18017b2eb   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EffectToCom::GetBounds'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EffectToCom::GetBounds'::__l1::catch$4
// Address: 18017b333   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EffectToCom::GetBounds'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

