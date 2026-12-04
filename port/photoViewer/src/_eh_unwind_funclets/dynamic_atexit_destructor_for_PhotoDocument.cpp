// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_atexit_destructor_forPhotoDocument
#include "../../compat.h"

// ==========================================================================
// GhidraQ_dynamic_atexit_destructor_forGhidraStatic_PhotoDocument_s_critSecThumbnailRequestTicks''
// Address: 10082d70   Size: 12 bytes
// ==========================================================================
void GhidraQ_dynamic_atexit_destructor_forPhotoDocument__s_critSecThumbnailRequestTicks__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&GhidraStatic_PhotoDocument_s_critSecThumbnailRequestTicks);
  return;
}


