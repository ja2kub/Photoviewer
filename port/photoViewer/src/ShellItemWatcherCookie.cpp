// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcherCookie
#include "../compat.h"

// ==========================================================================
// ShellItemWatcherCookie::AddRef
// Address: 1002a720   Size: 19 bytes
// Mangled: ?AddRef@ShellItemWatcherCookie@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ShellItemWatcherCookie_AddRef(void) */

ulong ShellItemWatcherCookie_AddRef(ShellItemWatcherCookie *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 8);
  *(ulong *)(self + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ShellItemWatcherCookie::Release
// Address: 1002a740   Size: 20 bytes
// Mangled: ?Release@ShellItemWatcherCookie@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ShellItemWatcherCookie_Release(void) */

ulong ShellItemWatcherCookie_Release(ShellItemWatcherCookie *self)

{
  ulong uVar1;
  
  uVar1 = Base_RefCountBase_BaseRelease((RefCountBase *)(self + 4));
  return uVar1;
}

// ==========================================================================
// ShellItemWatcherCookie::GhidraQ_scalar_deleting_destructor
// Address: 1002a75a   Size: 36 bytes
// Mangled: ??_GShellItemWatcherCookie@@EAEPAXI@Z
// ==========================================================================
/* private: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
ShellItemWatcherCookie___scalar_deleting_destructor_(ShellItemWatcherCookie *self,uint param_1)

{
  dtor_ShellItemWatcherCookie(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1002a784   Size: 36 bytes
// Mangled: ??1ShellItemWatcherCookie@@EAE@XZ
// ==========================================================================
/* private: virtual __thiscall ShellItemWatcherCookie__dtor_ShellItemWatcherCookie(void) */

void __thiscall ShellItemWatcherCookie__dtor_ShellItemWatcherCookie(ShellItemWatcherCookie *self)

{
  *(undefined ***)self = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellItemWatcherCookie);
  *(undefined ***)(self + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_RefCountBase);
  SHChangeNotifyDeregister(*(ulong *)(self + 0xc));
  *(undefined ***)(self + 4) = &GhidraStatic_Base_GhidraVftable_RefCountBase;
  return;
}

// ==========================================================================
// ShellItemWatcherCookie::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1002ab50   Size: 8 bytes
// Mangled: ??_EShellItemWatcherCookie@@G3AEPAXI@Z
// ==========================================================================
/* [thunk]:private: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4(unsigned int) */

void * __thiscall
ShellItemWatcherCookie___vector_deleting_destructor__adjustor_4__
          (ShellItemWatcherCookie *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}


