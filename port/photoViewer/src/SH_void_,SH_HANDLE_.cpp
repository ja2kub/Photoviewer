// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SH_void_SH_HANDLE
#include "../compat.h"

// ==========================================================================
// SH_void_SH_HANDLE::Reset
// Address: 1007241d   Size: 23 bytes
// Mangled: ?Reset@?$SH@PAXVSH_HANDLE@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SH<void *,GhidraMethod_Reset(void) */

void __thiscall SH_void_SH_HANDLE__Reset(SH_void_SH_HANDLE *self)

{
  if (*(int *)self != 0) {
    CloseHandle(*(HANDLE *)self);
    *(undefined4 *)self = 0;
  }
  return;
}


