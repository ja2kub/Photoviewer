// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CHandle
#include "../../types.h"

// ==========================================================================
// ATL__CHandle__dtor_CHandle
// Address: 18001fbec   Size: 20 bytes
// Mangled: ??1CHandle@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CHandle__dtor_CHandle(void) __ptr64 */

void __thiscall ATL__CHandle__dtor_CHandle(CHandle *self)

{
  if (*(longlong *)self != 0) {
    SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)self);
  }
  return;
}

