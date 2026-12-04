// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'ImagingEngine::Device
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_criticalSection''
// Address: 18017e180   Size: 14 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_criticalSection__(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018017e187. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&ImagingEngine::Device::s_criticalSection);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_spIDirect3D9''
// Address: 18017e1a0   Size: 12 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_spIDirect3D9__(void)

{
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&ImagingEngine::Device::s_spIDirect3D9);
  return;
}

