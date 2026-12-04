// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageEffectToCom::LoadFromBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::dtor$0
// Address: 18017b531   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::catch$2
// Address: 18017b543   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::catch$3
// Address: 18017b58b   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageEffectToCom::LoadFromBuffer'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x34);
  return 0;
}

