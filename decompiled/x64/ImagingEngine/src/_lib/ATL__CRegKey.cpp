// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegKey
#include "../../types.h"

// ==========================================================================
// ATL::CRegKey::Close
// Address: 180073014   Size: 41 bytes
// Mangled: ?Close@CRegKey@ATL@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ATL::CRegKey::Close(void) __ptr64 */

long __thiscall ATL::CRegKey::Close(CRegKey *this)

{
  LSTATUS LVar1;
  
  LVar1 = 0;
  if (*(HKEY *)this != (HKEY)0x0) {
    LVar1 = RegCloseKey(*(HKEY *)this);
    *(undefined8 *)this = 0;
  }
  return LVar1;
}

