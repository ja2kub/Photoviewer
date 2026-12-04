// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ShaderCom::Render'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ShaderCom::Render'::__l1::dtor$0
// Address: 18017d696   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ShaderCom::Render'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
            ((PtrArray<ImagingEngine::RenderInputInternal> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::ShaderCom::Render'::__l1::catch$8
// Address: 18017d6a8   Size: 65 bytes
// ==========================================================================
undefined8 `ImagingEngine::ShaderCom::Render'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// `ImagingEngine::ShaderCom::Render'::__l1::catch$9
// Address: 18017d6f0   Size: 35 bytes
// ==========================================================================
undefined8 `ImagingEngine::ShaderCom::Render'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

