// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Node::Node'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$0
// Address: 18017da59   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  ::
  ~CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
            ((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
              *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$1
// Address: 18017da6f   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$2
// Address: 18017da85   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
  ::
  ~CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
            ((CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
              *)(*(longlong *)(param_2 + 0x40) + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$3
// Address: 18017da9b   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(*(longlong *)(param_2 + 0x40) + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$4
// Address: 18017dab1   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x40) + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$5
// Address: 18017dac7   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AdviseImpl<API::IEffectEventReceiver>::~AdviseImpl<API::IEffectEventReceiver>
            ((AdviseImpl<API::IEffectEventReceiver> *)(*(longlong *)(param_2 + 0x40) + 0x140));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$6
// Address: 18017dae0   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AdviseImpl<API::IEffectEventReceiver>::~AdviseImpl<API::IEffectEventReceiver>
            ((AdviseImpl<API::IEffectEventReceiver> *)(*(longlong *)(param_2 + 0x40) + 0x168));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Node'::__l1::dtor$7
// Address: 18017daf9   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::Node::Node'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(*(longlong *)(param_2 + 0x40) + 0x1e0));
  return;
}

