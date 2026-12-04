// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IShellItemWatcherCookie>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IShellItemWatcherCookie>::operator=
// Address: 18002cee0   Size: 72 bytes
// Mangled: ??4?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAAAEAV01@PEAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<struct IShellItemWatcherCookie> & __ptr64 __cdecl Base::PtrRef<struct
   IShellItemWatcherCookie>::operator=(struct IShellItemWatcherCookie * __ptr64) __ptr64 */

PtrRef<struct_IShellItemWatcherCookie> * __thiscall
Base::PtrRef<IShellItemWatcherCookie>::operator=
          (PtrRef<IShellItemWatcherCookie> *this,IShellItemWatcherCookie *param_1)

{
  if (param_1 != (IShellItemWatcherCookie *)0x0) {
    (*(code *)**(undefined8 **)param_1)(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
  }
  *(IShellItemWatcherCookie **)this = param_1;
  return (PtrRef<struct_IShellItemWatcherCookie> *)this;
}

// ==========================================================================
// Base::PtrRef<IShellItemWatcherCookie>::~PtrRef<IShellItemWatcherCookie>
// Address: 180036098   Size: 39 bytes
// Mangled: ??1?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<struct IShellItemWatcherCookie>::~PtrRef<struct
   IShellItemWatcherCookie>(void) __ptr64 */

void __thiscall
Base::PtrRef<IShellItemWatcherCookie>::~PtrRef<IShellItemWatcherCookie>
          (PtrRef<IShellItemWatcherCookie> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<IShellItemWatcherCookie>::`scalar_deleting_destructor'
// Address: 18003e0dc   Size: 42 bytes
// Mangled: ??_G?$PtrRef@UIShellItemWatcherCookie@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void * __ptr64 __cdecl Base::PtrRef<struct IShellItemWatcherCookie>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::PtrRef<IShellItemWatcherCookie>::_scalar_deleting_destructor_
          (PtrRef<IShellItemWatcherCookie> *this,uint param_1)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
    *(undefined8 *)this = 0;
  }
  return this;
}

