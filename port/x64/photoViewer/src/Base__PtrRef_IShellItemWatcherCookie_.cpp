// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<IShellItemWatcherCookie>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__IShellItemWatcherCookie__operator_assign
// Address: 18002cee0   Size: 72 bytes
// Mangled: ??4?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAAAEAV01@PEAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__struct_IShellItemWatcherCookie & __ptr64 __cdecl Base__PtrRef<struct
   IShellItemWatcherCookie>::operator_assign(struct IShellItemWatcherCookie * __ptr64) __ptr64 */

PtrRef__struct_IShellItemWatcherCookie * __thiscall
Base__PtrRef__IShellItemWatcherCookie__operator_assign
          (PtrRef__IShellItemWatcherCookie *self,IShellItemWatcherCookie *param_1)

{
  if (param_1 != (IShellItemWatcherCookie *)0x0) {
    (*(code *)**(undefined8 **)param_1)(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
  }
  *(IShellItemWatcherCookie **)self = param_1;
  return (PtrRef__struct_IShellItemWatcherCookie *)self;
}

// ==========================================================================
// Base__PtrRef__IShellItemWatcherCookie__~PtrRef<IShellItemWatcherCookie>
// Address: 180036098   Size: 39 bytes
// Mangled: ??1?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__struct_IShellItemWatcherCookie__dtor_PtrRef<struct
   IShellItemWatcherCookie>(void) __ptr64 */

void __thiscall
Base__PtrRef__IShellItemWatcherCookie__dtor_PtrRef__IShellItemWatcherCookie
          (PtrRef__IShellItemWatcherCookie *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef__IShellItemWatcherCookie__GhidraQ_scalar_deleting_destructor
// Address: 18003e0dc   Size: 42 bytes
// Mangled: ??_G?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void * __ptr64 __cdecl Base__PtrRef__struct_IShellItemWatcherCookie::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base__PtrRef__IShellItemWatcherCookie___scalar_deleting_destructor_
          (PtrRef__IShellItemWatcherCookie *self,uint param_1)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return self;
}

