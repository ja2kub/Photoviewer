// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageBufferCom::Clear'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageBufferCom::Clear'::__l1::catch$3
// Address: 18017d366   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageBufferCom::Clear'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x24);
  return 0;
}

