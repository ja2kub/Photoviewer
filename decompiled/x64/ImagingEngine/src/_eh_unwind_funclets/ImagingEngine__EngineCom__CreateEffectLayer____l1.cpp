// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateEffectLayer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayer'::__l1::dtor$4
// Address: 180179b69   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayer'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180179b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayer'::__l1::catch$7
// Address: 180179b82   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffectLayer'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayer'::__l1::catch$8
// Address: 180179bca   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffectLayer'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

