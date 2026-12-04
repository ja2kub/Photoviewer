// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SH<void*::_ptr64,SH_HANDLE>
#include "../types.h"

// ==========================================================================
// SH<void*___ptr64,SH_HANDLE>::Reset
// Address: 18001fc08   Size: 39 bytes
// Mangled: ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SH<void * __ptr64,class SH_HANDLE>::Reset(void) __ptr64 */

void __thiscall SH<void*___ptr64,SH_HANDLE>::Reset(SH<void*___ptr64,SH_HANDLE> *this)

{
  if (*(HANDLE *)this != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

