// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageBufferCom::Clone'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageBufferCom::Clone'::__l1::catch$7
// Address: 18017d390   Size: 68 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageBufferCom::Clone'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// `ImagingEngine::ImageBufferCom::Clone'::__l1::catch$8
// Address: 18017d3db   Size: 38 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageBufferCom::Clone'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

