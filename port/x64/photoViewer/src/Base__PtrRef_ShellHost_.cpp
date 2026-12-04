// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ShellHost>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__ShellHost__Release
// Address: 18002eae8   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@VShellHost@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__class_ShellHost__Release(void) __ptr64 */

void __thiscall Base__PtrRef__ShellHost__Release(PtrRef__ShellHost *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef__ShellHost__~PtrRef<ShellHost>
// Address: 18003d9ac   Size: 5 bytes
// Mangled: ??1?$PtrRef@VShellHost@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ShellHost__dtor_PtrRef__class_ShellHost(void) __ptr64 */

void __thiscall Base__PtrRef__ShellHost__dtor_PtrRef__ShellHost(PtrRef__ShellHost *self)

{
  Base__PtrRef__ShellHost__Release(self);
  return;
}

