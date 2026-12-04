// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::BridgeEffect::RenderBridgeBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor$0
// Address: 18017b086   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor$1
// Address: 18017b098   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor$2
// Address: 18017b0aa   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
  ::
  ~CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
            ((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
              *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor$3
// Address: 18017b0bc   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BridgeEffect::RenderBridgeBuffer'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x50));
  return;
}

