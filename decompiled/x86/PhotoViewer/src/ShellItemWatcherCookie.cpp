// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcherCookie
#include "../types.h"

// ==========================================================================
// ShellItemWatcherCookie::AddRef
// Address: 1002a720   Size: 19 bytes
// Mangled: ?AddRef@ShellItemWatcherCookie@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ShellItemWatcherCookie::AddRef(void) */

ulong ShellItemWatcherCookie::AddRef(ShellItemWatcherCookie *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(ulong *)(this + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ShellItemWatcherCookie::Release
// Address: 1002a740   Size: 20 bytes
// Mangled: ?Release@ShellItemWatcherCookie@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ShellItemWatcherCookie::Release(void) */

ulong ShellItemWatcherCookie::Release(ShellItemWatcherCookie *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)(this + 4));
  return uVar1;
}

// ==========================================================================
// ShellItemWatcherCookie::`scalar_deleting_destructor'
// Address: 1002a75a   Size: 36 bytes
// Mangled: ??_GShellItemWatcherCookie@@EAEPAXI@Z
// ==========================================================================
/* private: virtual void * __thiscall ShellItemWatcherCookie::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ShellItemWatcherCookie::_scalar_deleting_destructor_(ShellItemWatcherCookie *this,uint param_1)

{
  ~ShellItemWatcherCookie(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ShellItemWatcherCookie::~ShellItemWatcherCookie
// Address: 1002a784   Size: 36 bytes
// Mangled: ??1ShellItemWatcherCookie@@EAE@XZ
// ==========================================================================
/* private: virtual __thiscall ShellItemWatcherCookie::~ShellItemWatcherCookie(void) */

void __thiscall ShellItemWatcherCookie::~ShellItemWatcherCookie(ShellItemWatcherCookie *this)

{
  *(undefined ***)this = &_vftable__for__IShellItemWatcherCookie__;
  *(undefined ***)(this + 4) = &_vftable__for__Base__RefCountBase__;
  SHChangeNotifyDeregister(*(ulong *)(this + 0xc));
  *(undefined ***)(this + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ShellItemWatcherCookie::`vector_deleting_destructor'`adjustor{4}'
// Address: 1002ab50   Size: 8 bytes
// Mangled: ??_EShellItemWatcherCookie@@G3AEPAXI@Z
// ==========================================================================
/* [thunk]:private: virtual void * __thiscall ShellItemWatcherCookie::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ShellItemWatcherCookie::_vector_deleting_destructor__adjustor_4__
          (ShellItemWatcherCookie *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

