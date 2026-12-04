// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SH<void*::_ptr64,SH_HANDLE>
#include "../types.h"

// ==========================================================================
// SH__void_ptr64_SH_HANDLE::Reset
// Address: 18001fc08   Size: 39 bytes
// Mangled: ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SH__void_ptr64_class_SH_HANDLE__Reset(void) __ptr64 */

void __thiscall SH__void_ptr64_SH_HANDLE__Reset(SH__void_ptr64_SH_HANDLE *self)

{
  if (*(HANDLE *)self != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

