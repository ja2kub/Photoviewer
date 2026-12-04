// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_initializer_for_'PhotoDocument
#include "../../types.h"

// ==========================================================================
// `dynamic_initializer_for_'PhotoDocument::s_critSecThumbnailRequestTicks''
// Address: 180026850   Size: 32 bytes
// ==========================================================================
void `dynamic_initializer_for_'PhotoDocument::s_critSecThumbnailRequestTicks__(void)

{
  ATL::CCriticalSection::CCriticalSection(&PhotoDocument::s_critSecThumbnailRequestTicks);
  atexit(`dynamic_atexit_destructor_for_'PhotoDocument::s_critSecThumbnailRequestTicks__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'PhotoDocument::s_dwLastThumbnailRequestTicks''
// Address: 180029450   Size: 27 bytes
// ==========================================================================
void `dynamic_initializer_for_'PhotoDocument::s_dwLastThumbnailRequestTicks__(void)

{
  PhotoDocument::s_dwLastThumbnailRequestTicks = GetTickCount();
  return;
}

