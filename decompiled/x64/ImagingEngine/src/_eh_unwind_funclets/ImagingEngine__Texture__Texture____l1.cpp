// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Texture::Texture'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Texture::Texture'::__l1::dtor$1
// Address: 18017cf4a   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Texture::Texture'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::Texture::Texture'::__l1::dtor$2
// Address: 18017cf60   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Texture::Texture'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(*(longlong *)(param_2 + 0x30) + 0x30));
  return;
}

