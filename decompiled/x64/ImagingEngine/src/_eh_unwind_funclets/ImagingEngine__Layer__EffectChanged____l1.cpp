// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Layer::EffectChanged'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Layer::EffectChanged'::__l1::dtor$0
// Address: 18017c7e5   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Layer::EffectChanged'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ImagingEngine::Layer::EffectChanged'::__l1::dtor$3
// Address: 18017c7f7   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Layer::EffectChanged'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::Layer::EffectChanged'::__l1::catch$5
// Address: 18017c809   Size: 71 bytes
// ==========================================================================
undefined8 `ImagingEngine::Layer::EffectChanged'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  **(long **)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

