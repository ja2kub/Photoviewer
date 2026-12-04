// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
// Address: 18004f160   Size: 48 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Next(unsigned long,struct tagVARIANT * __ptr64,unsigned long * __ptr64)
   __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Next
          (EnumVariantTearOff<UIControls::ButtonEx> *this,ulong param_1,tagVARIANT *param_2,
          ulong *param_3)

{
  if ((this->field_0x10 == 0) || (*(longlong *)(this->field_0x10 + 0x20) == 0)) {
    return -0x7fff0001;
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  return (long)(param_1 != 0);
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Reset
// Address: 1800505f0   Size: 7 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Reset(void) __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Reset
          (EnumVariantTearOff<UIControls::ButtonEx> *this)

{
  *(undefined4 *)&this->field_0x18 = 0;
  return 0;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Skip
// Address: 180050600   Size: 36 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx>::Skip(unsigned long) __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::Skip
          (EnumVariantTearOff<UIControls::ButtonEx> *this,ulong param_1)

{
  if ((this->field_0x10 == 0) || (*(longlong *)(this->field_0x10 + 0x20) == 0)) {
    return -0x7fff0001;
  }
  *(undefined4 *)&this->field_0x18 = 0;
  return 0;
}

