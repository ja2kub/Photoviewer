// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CHandle
#include "../../types.h"

// ==========================================================================
// ATL__CHandle__dtor_CHandle
// Address: 180073268   Size: 39 bytes
// Mangled: ??1CHandle@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CHandle__dtor_CHandle(void) __ptr64 */

void __thiscall ATL__CHandle__dtor_CHandle(CHandle *self)

{
  if (*(HANDLE *)self != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

