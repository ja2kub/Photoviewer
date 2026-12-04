// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::CropUIEffectToCom::GetCropUIRect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::CropUIEffectToCom::GetCropUIRect'::__l1::catch$2
// Address: 18017be0e   Size: 68 bytes
// ==========================================================================
undefined8
`ImagingEngine::CropUIEffectToCom::GetCropUIRect'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::CropUIEffectToCom::GetCropUIRect'::__l1::catch$3
// Address: 18017be59   Size: 38 bytes
// ==========================================================================
undefined8
`ImagingEngine::CropUIEffectToCom::GetCropUIRect'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

