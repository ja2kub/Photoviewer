// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::BufferViewToCom::RenderToBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::dtor$0
// Address: 18017a6d9   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::catch$2
// Address: 18017a6eb   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// `ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::catch$3
// Address: 18017a733   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::BufferViewToCom::RenderToBuffer'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x44);
  return 0;
}

