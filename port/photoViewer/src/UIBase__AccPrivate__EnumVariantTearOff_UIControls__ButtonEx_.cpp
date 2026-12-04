// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AccPrivate::EnumVariantTearOff<ButtonEx>
#include "../compat.h"

// ==========================================================================
// AccPrivate::EnumVariantTearOff<ButtonEx>::Clone
// Address: 10054430   Size: 20 bytes
// Mangled: ?Clone@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall AccPrivate::EnumVariantTearOff<class
   GhidraMethod_Clone(struct IEnumVARIANT * *) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Clone
               (void *self,IEnumVARIANT **param_2)

{
  *param_2 = (IEnumVARIANT *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// AccPrivate::EnumVariantTearOff<ButtonEx>::Next
// Address: 10060610   Size: 52 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall AccPrivate::EnumVariantTearOff<class
   GhidraMethod_Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Next
               (void *self,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  uint uVar1;
  
  if ((*(int *)((int)self + 0x24) == 0) || (*(int *)(*(int *)((int)self + 0x24) + 0x2c) == 0)) {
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
// AccPrivate::EnumVariantTearOff<ButtonEx>::Skip
// Address: 10060650   Size: 38 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall AccPrivate::EnumVariantTearOff<class
   GhidraMethod_Skip(unsigned long) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Skip(void *self,ulong param_2)

{
  long lVar1;
  
  if ((*(int *)((int)self + 0x24) == 0) || (*(int *)(*(int *)((int)self + 0x24) + 0x2c) == 0)) {
    lVar1 = -0x7fff0001;
  }
  else {
    *(undefined4 *)((int)self + 0x28) = 0;
    lVar1 = 0;
  }
  return lVar1;
}


