// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Next
// Address: 1800652c0   Size: 175 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Next(unsigned long,struct tagVARIANT * __ptr64,unsigned long * __ptr64)
   __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Next
          (EnumVariantTearOff<SlideshowFrameWindow> *this,ulong param_1,tagVARIANT *param_2,
          ulong *param_3)

{
  int iVar1;
  SlideshowFrameWindow *this_00;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((this->field_0x40 == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(this->field_0x40 + 0x50),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    uVar4 = 0x8000ffff;
  }
  else {
    uVar2 = SlideshowFrameWindow::Accessible_GetChildCount(this_00);
    uVar4 = *(uint *)&this->field_0x48;
    uVar3 = 0;
    if (uVar4 < uVar2) {
      if (uVar4 + param_1 < uVar2) {
        uVar3 = param_1;
      }
      else {
        uVar3 = uVar2 - uVar4;
      }
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = *(int *)&this->field_0x48;
        (param_2->n1).n2.vt = 3;
        (param_2->n1).n2.n3.lVal = iVar1 + 1 + uVar4;
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 1;
      } while (uVar4 < uVar3);
    }
    *(uint *)&this->field_0x48 = *(int *)&this->field_0x48 + uVar3;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar3;
    }
    uVar4 = (uint)(uVar3 < param_1);
  }
  return uVar4;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Reset
// Address: 180066d10   Size: 7 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Reset(void) __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Reset
          (EnumVariantTearOff<SlideshowFrameWindow> *this)

{
  *(undefined4 *)&this->field_0x48 = 0;
  return 0;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Skip
// Address: 180067160   Size: 88 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Skip(unsigned long) __ptr64 */

long __thiscall
UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Skip
          (EnumVariantTearOff<SlideshowFrameWindow> *this,ulong param_1)

{
  SlideshowFrameWindow *this_00;
  ulong uVar1;
  long lVar2;
  uint uVar3;
  
  if ((this->field_0x40 == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(this->field_0x40 + 0x50),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    lVar2 = -0x7fff0001;
  }
  else {
    uVar1 = SlideshowFrameWindow::Accessible_GetChildCount(this_00);
    uVar3 = *(int *)&this->field_0x48 + param_1;
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
    *(ulong *)&this->field_0x48 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

