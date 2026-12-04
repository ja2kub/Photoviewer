// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__EnumVariantTearOff<ButtonEx>
#include "../compat.h"

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff<ButtonEx>Next
// Address: 10056010   Size: 52 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase__AccPrivate__EnumVariantTearOff<class
   ButtonEx>Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Next
               (void *self,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  uint uVar1;
  
  if ((*(int *)((int)self + 8) == 0) || (*(int *)(*(int *)((int)self + 8) + 0x10) == 0)) {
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
// UIBase__AccPrivate__EnumVariantTearOff<ButtonEx>Skip
// Address: 10056050   Size: 38 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase__AccPrivate__EnumVariantTearOff<class
   ButtonEx>Skip(unsigned long) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Skip(void *self,ulong param_2)

{
  long lVar1;
  
  if ((*(int *)((int)self + 8) == 0) || (*(int *)(*(int *)((int)self + 8) + 0x10) == 0)) {
    lVar1 = -0x7fff0001;
  }
  else {
    *(undefined4 *)((int)self + 0xc) = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff<ButtonEx>Reset
// Address: 10056080   Size: 18 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall UIBase__AccPrivate__EnumVariantTearOff<class
   ButtonEx>Reset(void) */

long UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_Reset(void *self)

{
  *(undefined4 *)((int)self + 0xc) = 0;
  return 0;
}

