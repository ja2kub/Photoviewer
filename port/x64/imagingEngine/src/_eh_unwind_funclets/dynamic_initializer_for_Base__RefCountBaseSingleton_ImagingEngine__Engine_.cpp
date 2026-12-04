// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_initializer_for_Base__RefCountBaseSingleton<ImagingEngine__Engine>
#include "../../types.h"

// ==========================================================================
// GhidraQ_dynamic_initializer_for_Base__RefCountBaseSingleton<ImagingEngine__Engine>::s_csSingleton''
// Address: 180001010   Size: 32 bytes
// ==========================================================================
void Gh_dynamic_initializer_forBase__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton__
               (void)

{
  ATL__CCriticalSection__CCriticalSection
            (&Base__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton);
  atexit(Gh_dynamic_atexit_destructor_forBase__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton__);
  return;
}

