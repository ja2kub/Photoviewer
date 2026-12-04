// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile'::__l1::catch$1
// Address: 18017cb0a   Size: 72 bytes
// ==========================================================================
undefined8
`ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  ColorManagementEffect *this;
  
  this = *(ColorManagementEffect **)(param_2 + 0x40);
  if (*(char *)((longlong)&this->field_0x1560 + 4) != '\0') {
    *(undefined1 *)((longlong)&this->field_0x1560 + 4) = 0;
    ImagingEngine::ColorManagementEffect::ActualSourceColorProfileChanged(this);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

