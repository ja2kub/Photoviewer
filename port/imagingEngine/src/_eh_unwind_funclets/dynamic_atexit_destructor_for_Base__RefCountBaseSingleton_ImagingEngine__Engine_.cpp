// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_atexit_destructor_forBase__RefCountBaseSingleton
#include "../../compat.h"

// ==========================================================================
// GhidraQ_dynamic_atexit_destructor_forBase__RefCountBaseSingletons_csSingleton''
// Address: 101c5e70   Size: 12 bytes
// ==========================================================================
void GhidraQ_dynamic_atexit_destructor_forBase__RefCountBaseSingleton__s_csSingleton__(void)

{
  DeleteCriticalSection
            ((LPCRITICAL_SECTION)&Base_RefCountBaseSingleton_Engine__s_csSingleton)
  ;
  return;
}

