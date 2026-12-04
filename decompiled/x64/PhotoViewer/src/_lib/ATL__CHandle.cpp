// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CHandle
#include "../../types.h"

// ==========================================================================
// ATL::CHandle::~CHandle
// Address: 18001fbec   Size: 20 bytes
// Mangled: ??1CHandle@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CHandle::~CHandle(void) __ptr64 */

void __thiscall ATL::CHandle::~CHandle(CHandle *this)

{
  if (*(longlong *)this != 0) {
    SH<void*___ptr64,SH_HANDLE>::Reset((SH<void*___ptr64,SH_HANDLE> *)this);
  }
  return;
}

