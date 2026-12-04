// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CDynamicStdCallThunk2
#include "../../types.h"

// ==========================================================================
// ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2
// Address: 18009aeec   Size: 23 bytes
// Mangled: ??1CDynamicStdCallThunk2@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2(void) __ptr64 */

void __thiscall ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2(CDynamicStdCallThunk2 *this)

{
  if (*(int **)this != (int *)0x0) {
    AtlThunk_FreeData(*(int **)this);
  }
  return;
}

