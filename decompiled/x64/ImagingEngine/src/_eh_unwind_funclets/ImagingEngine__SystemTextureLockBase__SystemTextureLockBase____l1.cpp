// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::SystemTextureLockBase::SystemTextureLockBase'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::SystemTextureLockBase::SystemTextureLockBase'::__l1::dtor$0
// Address: 18017d087   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::SystemTextureLockBase::SystemTextureLockBase'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
            ((PtrRef<ImagingEngine::SystemTexture> *)(*(longlong *)(param_2 + 0x38) + 0x20));
  return;
}

