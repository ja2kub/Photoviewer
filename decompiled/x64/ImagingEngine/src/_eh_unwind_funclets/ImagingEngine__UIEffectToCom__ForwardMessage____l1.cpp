// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIEffectToCom::ForwardMessage'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::dtor$0
// Address: 18017df06   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::dtor$3
// Address: 18017df18   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::catch$6
// Address: 18017df2a   Size: 68 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

// ==========================================================================
// `ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::catch$7
// Address: 18017df75   Size: 38 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIEffectToCom::ForwardMessage'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_2 + 0x44);
  return 0;
}

