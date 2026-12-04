// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcherCookie
#include "../types.h"

// ==========================================================================
// ShellItemWatcherCookie::~ShellItemWatcherCookie
// Address: 1800456c0   Size: 62 bytes
// Mangled: ??1ShellItemWatcherCookie@@EEAA@XZ
// ==========================================================================
/* private: virtual __cdecl ShellItemWatcherCookie::~ShellItemWatcherCookie(void) __ptr64 */

void __thiscall ShellItemWatcherCookie::~ShellItemWatcherCookie(ShellItemWatcherCookie *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IShellItemWatcherCookie__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  SHChangeNotifyDeregister(*(ulong *)&this->field_0x18);
  this->field_0x8 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ShellItemWatcherCookie::`vector_deleting_destructor'`adjustor{8}'
// Address: 180045730   Size: 9 bytes
// Mangled: ??_EShellItemWatcherCookie@@G7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:private: virtual void * __ptr64 __cdecl ShellItemWatcherCookie::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ShellItemWatcherCookie::_vector_deleting_destructor__adjustor_8__
          (ShellItemWatcherCookie *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ShellItemWatcherCookie *)&this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ShellItemWatcherCookie::`scalar_deleting_destructor'
// Address: 18004577c   Size: 52 bytes
// Mangled: ??_GShellItemWatcherCookie@@EEAAPEAXI@Z
// ==========================================================================
/* private: virtual void * __ptr64 __cdecl ShellItemWatcherCookie::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellItemWatcherCookie::_scalar_deleting_destructor_(ShellItemWatcherCookie *this,uint param_1)

{
  ~ShellItemWatcherCookie(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ShellItemWatcherCookie::AddRef
// Address: 1800457c0   Size: 9 bytes
// Mangled: ?AddRef@ShellItemWatcherCookie@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ShellItemWatcherCookie::AddRef(void) __ptr64 */

ulong __thiscall ShellItemWatcherCookie::AddRef(ShellItemWatcherCookie *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x10 + 1;
  *(ulong *)&this->field_0x10 = uVar1;
  return uVar1;
}

// ==========================================================================
// ShellItemWatcherCookie::Release
// Address: 180045a00   Size: 9 bytes
// Mangled: ?Release@ShellItemWatcherCookie@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ShellItemWatcherCookie::Release(void) __ptr64 */

ulong __thiscall ShellItemWatcherCookie::Release(ShellItemWatcherCookie *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x8);
  return uVar1;
}

