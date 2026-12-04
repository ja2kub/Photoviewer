// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SoftwareD3DTexture9__SoftwareD3DTexture9::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SoftwareD3DTexture9__SoftwareD3DTexture9_dtor$0
// Address: 18017d0f5   Size: 16 bytes
// ==========================================================================
void Gh_SoftwareD3DTexture9_SoftwareD3DTexture9_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__RefCountBase__dtor_RefCountBase((RefCountBase *)(*(longlong *)(param_2 + 0x50) + 8));
  return;
}

// ==========================================================================
// GhidraQ_SoftwareD3DTexture9__SoftwareD3DTexture9_dtor$1
// Address: 18017d10b   Size: 16 bytes
// ==========================================================================
void Gh_SoftwareD3DTexture9_SoftwareD3DTexture9_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(*(longlong *)(param_2 + 0x50) + 0x18));
  return;
}

// ==========================================================================
// GhidraQ_SoftwareD3DTexture9__SoftwareD3DTexture9_dtor$2
// Address: 18017d121   Size: 29 bytes
// ==========================================================================
void Gh_SoftwareD3DTexture9_SoftwareD3DTexture9_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x30),0x40);
  return;
}

