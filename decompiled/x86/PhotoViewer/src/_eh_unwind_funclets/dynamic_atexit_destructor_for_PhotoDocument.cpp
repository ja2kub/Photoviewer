// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'PhotoDocument
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'PhotoDocument::s_critSecThumbnailRequestTicks''
// Address: 10082d70   Size: 12 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'PhotoDocument::s_critSecThumbnailRequestTicks__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&PhotoDocument::s_critSecThumbnailRequestTicks);
  return;
}

