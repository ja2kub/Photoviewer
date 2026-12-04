// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ContrastEffectCom::SetContrast'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ContrastEffectCom::SetContrast'::__l1::catch$2
// Address: 18017ba90   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::ContrastEffectCom::SetContrast'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::ContrastEffectCom::SetContrast'::__l1::catch$3
// Address: 18017bad8   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::ContrastEffectCom::SetContrast'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x34);
  return 0;
}

