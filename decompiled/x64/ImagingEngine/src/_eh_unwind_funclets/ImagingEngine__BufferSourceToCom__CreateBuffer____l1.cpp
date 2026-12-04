// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::BufferSourceToCom::CreateBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::BufferSourceToCom::CreateBuffer'::__l1::catch$6
// Address: 18017ddf6   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::BufferSourceToCom::CreateBuffer'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// `ImagingEngine::BufferSourceToCom::CreateBuffer'::__l1::catch$7
// Address: 18017de3e   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::BufferSourceToCom::CreateBuffer'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

