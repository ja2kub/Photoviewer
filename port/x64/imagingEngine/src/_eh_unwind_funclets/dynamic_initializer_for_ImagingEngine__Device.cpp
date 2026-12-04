// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_initializer_for_ImagingEngine__Device
#include "../../types.h"

// ==========================================================================
// GhidraQ_dynamic_initializer_for_ImagingEngine__Device__s_criticalSection
// Address: 1800012d0   Size: 32 bytes
// ==========================================================================
void Gh_dynamic_initializer_forImagingEngine__Device__s_criticalSection__(void)

{
  ATL__CCriticalSection__CCriticalSection(&ImagingEngine__Device__s_criticalSection);
  atexit(Gh_dynamic_atexit_destructor_forImagingEngine__Device__s_criticalSection__);
  return;
}

// ==========================================================================
// GhidraQ_dynamic_initializer_for_ImagingEngine__Device__s_spIDirect3D9
// Address: 180001300   Size: 12 bytes
// ==========================================================================
void Gh_dynamic_initializer_forImagingEngine__Device__s_spIDirect3D9__(void)

{
  atexit(Gh_dynamic_atexit_destructor_forImagingEngine__Device__s_spIDirect3D9__);
  return;
}

