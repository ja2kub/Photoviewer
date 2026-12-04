// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegKey
#include "../../types.h"

// ==========================================================================
// ATL__CRegKey__Close
// Address: 180073014   Size: 41 bytes
// Mangled: ?Close@CRegKey@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL__CRegKey__Close(void) __ptr64 */

long __thiscall ATL__CRegKey__Close(CRegKey *self)

{
  LSTATUS LVar1;
  
  LVar1 = 0;
  if (*(HKEY *)self != (HKEY)0x0) {
    LVar1 = RegCloseKey(*(HKEY *)self);
    *(undefined8 *)self = 0;
  }
  return LVar1;
}

