// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::BufferViewToCom::GetColorManagementEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::BufferViewToCom::GetColorManagementEffect'::__l1::dtor$1
// Address: 18017a59a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BufferViewToCom::GetColorManagementEffect'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::BufferViewToCom::GetColorManagementEffect'::__l1::dtor$2
// Address: 18017a5ac   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BufferViewToCom::GetColorManagementEffect'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(param_2 + 0x60));
  return;
}

