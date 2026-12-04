// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton''
// Address: 18017e030   Size: 14 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::
     s_csSingleton__(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018017e037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection
            ((LPCRITICAL_SECTION)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton)
  ;
  return;
}

