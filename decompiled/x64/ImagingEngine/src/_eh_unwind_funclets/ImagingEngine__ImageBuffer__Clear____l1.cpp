// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageBuffer::Clear'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageBuffer::Clear'::__l1::dtor$0
// Address: 18017d342   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageBuffer::Clear'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::ImageBuffer::Clear'::__l1::dtor$1
// Address: 18017d354   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageBuffer::Clear'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock
            ((SystemTextureWriteLock *)(param_2 + 0x30));
  return;
}

