// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_initializer_forPhotoDocument
#include "../../compat.h"

// ==========================================================================
// GhidraQ_dynamic_initializer_forGhidraStatic_PhotoDocument_s_dwLastThumbnailRequestTicks''
// Address: 1000af90   Size: 12 bytes
// ==========================================================================
void GhidraQ_dynamic_initializer_forPhotoDocument__s_dwLastThumbnailRequestTicks__(void)

{
  GhidraStatic_PhotoDocument_s_dwLastThumbnailRequestTicks = GetTickCount();
  return;
}

// ==========================================================================
// GhidraQ_dynamic_initializer_forGhidraStatic_PhotoDocument_s_critSecThumbnailRequestTicks''
// Address: 1000afb0   Size: 22 bytes
// ==========================================================================
void GhidraQ_dynamic_initializer_forPhotoDocument__s_critSecThumbnailRequestTicks__(void)

{
  ATL_CCriticalSection_CCriticalSection(&GhidraStatic_PhotoDocument_s_critSecThumbnailRequestTicks);
  /* static dtor registration omitted */
  return;
}


