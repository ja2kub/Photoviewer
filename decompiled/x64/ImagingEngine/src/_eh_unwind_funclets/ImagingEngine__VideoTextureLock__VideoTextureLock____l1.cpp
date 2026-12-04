// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::VideoTextureLock::VideoTextureLock'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::VideoTextureLock::VideoTextureLock'::__l1::dtor$0
// Address: 18017d09d   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::VideoTextureLock::VideoTextureLock'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(*(longlong *)(param_2 + 0x28) + 0x10));
  return;
}

