// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Device::Display'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$0
// Address: 18017ccc1   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock
            ((SystemTextureReadLock *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$1
// Address: 18017ccd3   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  WTL::CClientDC::~CClientDC((CClientDC *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$2
// Address: 18017cce5   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$3
// Address: 18017ccf7   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock
            ((SystemTextureReadLock *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$4
// Address: 18017cd09   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ImagingEngine::Device::Display'::__l1::dtor$5
// Address: 18017cd1b   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Device::Display'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  WTL::CDCT<1>::~CDCT<1>((CDCT<1> *)(param_2 + 0x58));
  return;
}

