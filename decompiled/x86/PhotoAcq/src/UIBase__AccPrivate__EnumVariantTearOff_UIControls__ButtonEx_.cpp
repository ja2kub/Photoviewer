// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
// Address: 10056010   Size: 52 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
               (void *this,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  uint uVar1;
  
  if ((*(int *)((int)this + 8) == 0) || (*(int *)(*(int *)((int)this + 8) + 0x10) == 0)) {
    uVar1 = 0x8000ffff;
  }
  else {
    if (param_4 != (ulong *)0x0) {
      *param_4 = 0;
    }
    uVar1 = (uint)(param_2 != 0);
  }
  return uVar1;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Skip
// Address: 10056050   Size: 38 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Skip(unsigned long) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Skip(void *this,ulong param_2)

{
  long lVar1;
  
  if ((*(int *)((int)this + 8) == 0) || (*(int *)(*(int *)((int)this + 8) + 0x10) == 0)) {
    lVar1 = -0x7fff0001;
  }
  else {
    *(undefined4 *)((int)this + 0xc) = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Reset
// Address: 10056080   Size: 18 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Reset(void) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Reset(void *this)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  return 0;
}

