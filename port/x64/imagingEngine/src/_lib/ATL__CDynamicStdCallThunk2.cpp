// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CDynamicStdCallThunk2
#include "../../types.h"

// ==========================================================================
// ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2
// Address: 18009aeec   Size: 23 bytes
// Mangled: ??1CDynamicStdCallThunk2@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2(void) __ptr64 */

void __thiscall ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2(CDynamicStdCallThunk2 *self)

{
  if (*(int **)self != (int *)0x0) {
    AtlThunk_FreeData(*(int **)self);
  }
  return;
}

