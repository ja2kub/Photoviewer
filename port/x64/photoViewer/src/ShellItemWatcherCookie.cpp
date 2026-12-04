// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcherCookie
#include "../types.h"

// ==========================================================================
// ShellItemWatcherCookie__dtor_ShellItemWatcherCookie
// Address: 1800456c0   Size: 62 bytes
// Mangled: ??1ShellItemWatcherCookie@@EEAA@XZ
// ==========================================================================
/* private: virtual __cdecl ShellItemWatcherCookie__dtor_ShellItemWatcherCookie(void) __ptr64 */

void __thiscall ShellItemWatcherCookie__dtor_ShellItemWatcherCookie(ShellItemWatcherCookie *self)

{
  *(undefined ***)self->pad_0x0 = &ShellItemWatcherCookie___vftable__for__IShellItemWatcherCookie__;
  self->field_0x8 = &ShellItemWatcherCookie___vftable__for__Base__RefCountBase__;
  SHChangeNotifyDeregister(*(ulong *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ShellItemWatcherCookie__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180045730   Size: 9 bytes
// Mangled: ??_EShellItemWatcherCookie@@G7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:private: virtual void * __ptr64 __cdecl ShellItemWatcherCookie::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ShellItemWatcherCookie___vector_deleting_destructor__adjustor_8__
          (ShellItemWatcherCookie *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ShellItemWatcherCookie *)&self[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ShellItemWatcherCookie__GhidraQ_scalar_deleting_destructor
// Address: 18004577c   Size: 52 bytes
// Mangled: ??_GShellItemWatcherCookie@@EEAAPEAXI@Z
// ==========================================================================
/* private: virtual void * __ptr64 __cdecl ShellItemWatcherCookie::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellItemWatcherCookie___scalar_deleting_destructor_(ShellItemWatcherCookie *self,uint param_1)

{
  ShellItemWatcherCookie__dtor_ShellItemWatcherCookie(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ShellItemWatcherCookie__AddRef
// Address: 1800457c0   Size: 9 bytes
// Mangled: ?AddRef@ShellItemWatcherCookie@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ShellItemWatcherCookie__AddRef(void) __ptr64 */

ulong __thiscall ShellItemWatcherCookie__AddRef(ShellItemWatcherCookie *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x10 + 1;
  *(ulong *)&self->field_0x10 = uVar1;
  return uVar1;
}

// ==========================================================================
// ShellItemWatcherCookie__Release
// Address: 180045a00   Size: 9 bytes
// Mangled: ?Release@ShellItemWatcherCookie@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ShellItemWatcherCookie__Release(void) __ptr64 */

ulong __thiscall ShellItemWatcherCookie__Release(ShellItemWatcherCookie *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x8);
  return uVar1;
}

