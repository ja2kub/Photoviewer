// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CHandle
#include "../../types.h"

// ==========================================================================
// ATL::CHandle::~CHandle
// Address: 180073268   Size: 39 bytes
// Mangled: ??1CHandle@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CHandle::~CHandle(void) __ptr64 */

void __thiscall ATL::CHandle::~CHandle(CHandle *this)

{
  if (*(HANDLE *)this != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

