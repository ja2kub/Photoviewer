// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ShellImagePhodeo>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>
// Address: 180035c84   Size: 46 bytes
// Mangled: ??1?$PtrRef@VShellImagePhodeo@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ShellImagePhodeo>::~PtrRef<class ShellImagePhodeo>(void)
   __ptr64 */

void __thiscall
Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>(PtrRef<ShellImagePhodeo> *this)

{
  if (*(longlong *)this != 0) {
    (**(code **)(*(longlong *)(*(longlong *)this + 0xc0) + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

