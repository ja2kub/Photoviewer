// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'PhotoDocument
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'PhotoDocument::s_critSecThumbnailRequestTicks''
// Address: 180089ba0   Size: 14 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'PhotoDocument::s_critSecThumbnailRequestTicks__(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180089ba7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&PhotoDocument::s_critSecThumbnailRequestTicks);
  return;
}

