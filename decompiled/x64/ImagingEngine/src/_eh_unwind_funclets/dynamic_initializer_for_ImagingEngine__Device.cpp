// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_initializer_for_'ImagingEngine::Device
#include "../../types.h"

// ==========================================================================
// `dynamic_initializer_for_'ImagingEngine::Device::s_criticalSection''
// Address: 1800012d0   Size: 32 bytes
// ==========================================================================
void `dynamic_initializer_for_'ImagingEngine::Device::s_criticalSection__(void)

{
  ATL::CCriticalSection::CCriticalSection(&ImagingEngine::Device::s_criticalSection);
  atexit(`dynamic_atexit_destructor_for_'ImagingEngine::Device::s_criticalSection__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'ImagingEngine::Device::s_spIDirect3D9''
// Address: 180001300   Size: 12 bytes
// ==========================================================================
void `dynamic_initializer_for_'ImagingEngine::Device::s_spIDirect3D9__(void)

{
  atexit(`dynamic_atexit_destructor_for_'ImagingEngine::Device::s_spIDirect3D9__);
  return;
}

