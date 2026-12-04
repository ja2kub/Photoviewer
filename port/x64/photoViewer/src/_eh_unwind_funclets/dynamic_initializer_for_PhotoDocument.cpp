// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_initializer_for_PhotoDocument
#include "../../types.h"

// ==========================================================================
// GhidraQ_dynamic_initializer_for_PhotoDocument__s_critSecThumbnailRequestTicks''
// Address: 180026850   Size: 32 bytes
// ==========================================================================
void Gh_dynamic_initializer_forPhotoDocument__s_critSecThumbnailRequestTicks__(void)

{
  ATL__CCriticalSection__CCriticalSection(&PhotoDocument__s_critSecThumbnailRequestTicks);
  atexit(Gh_dynamic_atexit_destructor_forPhotoDocument__s_critSecThumbnailRequestTicks__);
  return;
}

// ==========================================================================
// GhidraQ_dynamic_initializer_for_PhotoDocument__s_dwLastThumbnailRequestTicks''
// Address: 180029450   Size: 27 bytes
// ==========================================================================
void Gh_dynamic_initializer_forPhotoDocument__s_dwLastThumbnailRequestTicks__(void)

{
  PhotoDocument__s_dwLastThumbnailRequestTicks = GetTickCount();
  return;
}

