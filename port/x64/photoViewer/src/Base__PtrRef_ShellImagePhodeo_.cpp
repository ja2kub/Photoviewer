// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ShellImagePhodeo>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__ShellImagePhodeo__~PtrRef<ShellImagePhodeo>
// Address: 180035c84   Size: 46 bytes
// Mangled: ??1?$PtrRef@VShellImagePhodeo@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_ShellImagePhodeo__dtor_PtrRef__class_ShellImagePhodeo(void)
   __ptr64 */

void __thiscall
Base__PtrRef__ShellImagePhodeo__dtor_PtrRef__ShellImagePhodeo(PtrRef__ShellImagePhodeo *self)

{
  if (*(longlong *)self != 0) {
    (**(code **)(*(longlong *)(*(longlong *)self + 0xc0) + 0x10))((void *)((*(longlong *)self + 0xc0)));
    *(undefined8 *)self = 0;
  }
  return;
}

