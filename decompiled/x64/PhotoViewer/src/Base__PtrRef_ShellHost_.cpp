// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ShellHost>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ShellHost>::Release
// Address: 18002eae8   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@VShellHost@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<class ShellHost>::Release(void) __ptr64 */

void __thiscall Base::PtrRef<ShellHost>::Release(PtrRef<ShellHost> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ShellHost>::~PtrRef<ShellHost>
// Address: 18003d9ac   Size: 5 bytes
// Mangled: ??1?$PtrRef@VShellHost@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ShellHost>::~PtrRef<class ShellHost>(void) __ptr64 */

void __thiscall Base::PtrRef<ShellHost>::~PtrRef<ShellHost>(PtrRef<ShellHost> *this)

{
  Release(this);
  return;
}

