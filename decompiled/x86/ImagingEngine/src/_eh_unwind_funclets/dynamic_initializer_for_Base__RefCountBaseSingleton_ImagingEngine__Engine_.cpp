// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_initializer_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>
#include "../../types.h"

// ==========================================================================
// `dynamic_initializer_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton''
// Address: 100373a0   Size: 22 bytes
// ==========================================================================
void `dynamic_initializer_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton__
               (void)

{
  ATL::CCriticalSection::CCriticalSection
            (&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_csSingleton);
  _atexit(`dynamic_atexit_destructor_for_'Base::RefCountBaseSingleton<ImagingEngine::Engine>::
          s_csSingleton__);
  return;
}

