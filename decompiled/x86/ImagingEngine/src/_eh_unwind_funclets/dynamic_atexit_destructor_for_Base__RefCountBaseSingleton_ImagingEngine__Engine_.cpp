// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton''
// Address: 101c5e70   Size: 12 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::
     s_csSingleton__(void)

{
  DeleteCriticalSection
            ((LPCRITICAL_SECTION)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton)
  ;
  return;
}

