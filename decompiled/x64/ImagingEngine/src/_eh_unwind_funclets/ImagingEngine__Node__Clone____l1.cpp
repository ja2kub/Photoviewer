// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Node::Clone'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Node::Clone'::__l1::dtor$0
// Address: 18017db9d   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::Clone'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Clone'::__l1::dtor$1
// Address: 18017dbaf   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::Node::Clone'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x40),0x200);
  return;
}

