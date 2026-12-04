// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Device::Device'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Device::Device'::__l1::dtor$0
// Address: 18017cc25   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Device::Device'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Device'::__l1::dtor$1
// Address: 18017cc3b   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Device::Device'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x30) + 0x18));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Device'::__l1::dtor$2
// Address: 18017cc51   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Device::Device'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x30) + 0x40));
  return;
}

