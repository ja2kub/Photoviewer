// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Clone
// Address: 10054430   Size: 20 bytes
// Mangled: ?Clone@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Clone(struct IEnumVARIANT * *) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Clone
               (void *this,IEnumVARIANT **param_2)

{
  *param_2 = (IEnumVARIANT *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
// Address: 10060610   Size: 52 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
               (void *this,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  uint uVar1;
  
  if ((*(int *)((int)this + 0x24) == 0) || (*(int *)(*(int *)((int)this + 0x24) + 0x2c) == 0)) {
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
// Address: 10060650   Size: 38 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Skip(unsigned long) */

long UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Skip(void *this,ulong param_2)

{
  long lVar1;
  
  if ((*(int *)((int)this + 0x24) == 0) || (*(int *)(*(int *)((int)this + 0x24) + 0x2c) == 0)) {
    lVar1 = -0x7fff0001;
  }
  else {
    *(undefined4 *)((int)this + 0x28) = 0;
    lVar1 = 0;
  }
  return lVar1;
}

