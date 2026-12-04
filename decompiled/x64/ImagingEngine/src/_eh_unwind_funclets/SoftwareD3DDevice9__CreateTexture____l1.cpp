// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SoftwareD3DDevice9::CreateTexture'::::l1
#include "../../types.h"

// ==========================================================================
// `SoftwareD3DDevice9::CreateTexture'::__l1::dtor$0
// Address: 18017d018   Size: 29 bytes
// ==========================================================================
void `SoftwareD3DDevice9::CreateTexture'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x30),0x20);
  return;
}

// ==========================================================================
// `SoftwareD3DDevice9::CreateTexture'::__l1::catch$2
// Address: 18017d03c   Size: 68 bytes
// ==========================================================================
undefined8 `SoftwareD3DDevice9::CreateTexture'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

