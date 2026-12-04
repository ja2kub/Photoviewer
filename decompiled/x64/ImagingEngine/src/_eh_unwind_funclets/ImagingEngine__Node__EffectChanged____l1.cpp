// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Node::EffectChanged'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Node::EffectChanged'::__l1::dtor$0
// Address: 18017dbd3   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::EffectChanged'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::EffectChanged'::__l1::dtor$3
// Address: 18017dbe5   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::EffectChanged'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::EffectChanged'::__l1::catch$6
// Address: 18017dbf7   Size: 71 bytes
// ==========================================================================
undefined8 `ImagingEngine::Node::EffectChanged'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  **(long **)(param_2 + 0xa0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

