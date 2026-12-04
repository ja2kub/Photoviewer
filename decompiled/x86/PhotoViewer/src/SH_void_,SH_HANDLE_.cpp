// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SH<void*,SH_HANDLE>
#include "../types.h"

// ==========================================================================
// SH<void*,SH_HANDLE>::Reset
// Address: 1007241d   Size: 23 bytes
// Mangled: ?Reset@?$SH@PAXVSH_HANDLE@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SH<void *,class SH_HANDLE>::Reset(void) */

void __thiscall SH<void*,SH_HANDLE>::Reset(SH<void*,SH_HANDLE> *this)

{
  if (*(int *)this != 0) {
    CloseHandle(*(HANDLE *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

