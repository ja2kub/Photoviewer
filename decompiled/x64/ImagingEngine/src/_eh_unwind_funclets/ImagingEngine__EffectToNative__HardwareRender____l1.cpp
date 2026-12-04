// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EffectToNative::HardwareRender'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EffectToNative::HardwareRender'::__l1::dtor$0
// Address: 18017b3e1   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EffectToNative::HardwareRender'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::EffectToNative::HardwareRender'::__l1::dtor$2
// Address: 18017b3f3   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EffectToNative::HardwareRender'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x60));
  return;
}

