// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Next
// Address: 10054340   Size: 126 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Next
               (void *this,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  SlideshowFrameWindow *this_00;
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(int *)((int)this + 0x24) == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(*(int *)((int)this + 0x24) + 0x2c),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    uVar3 = 0x8000ffff;
  }
  else {
    uVar1 = SlideshowFrameWindow::Accessible_GetChildCount(this_00);
    uVar4 = 0;
    uVar3 = 0;
    if (*(uint *)((int)this + 0x28) < uVar1) {
      if (*(uint *)((int)this + 0x28) + param_2 < uVar1) {
        uVar3 = param_2;
      }
      else {
        uVar3 = uVar1 - *(int *)((int)this + 0x28);
      }
    }
    if (uVar3 != 0) {
      do {
        iVar2 = *(int *)((int)this + 0x28) + 1 + uVar4;
        uVar4 = uVar4 + 1;
        (param_3->n1).n2.n3.lVal = iVar2;
        (param_3->n1).n2.vt = 3;
        param_3 = param_3 + 1;
      } while (uVar4 < uVar3);
    }
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + uVar3;
    if (param_4 != (ulong *)0x0) {
      *param_4 = uVar3;
    }
    uVar3 = (uint)(uVar3 < param_2);
  }
  return uVar3;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Skip
// Address: 100543d0   Size: 56 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Skip(unsigned long) */

long UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Skip(void *this,ulong param_2)

{
  SlideshowFrameWindow *this_00;
  ulong uVar1;
  long lVar2;
  uint uVar3;
  
  if ((*(int *)((int)this + 0x24) == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(*(int *)((int)this + 0x24) + 0x2c),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    lVar2 = -0x7fff0001;
  }
  else {
    uVar1 = SlideshowFrameWindow::Accessible_GetChildCount(this_00);
    uVar3 = *(int *)((int)this + 0x28) + param_2;
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
    *(ulong *)((int)this + 0x28) = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Reset
// Address: 10054410   Size: 18 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow>::Reset(void) */

long UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>::Reset(void *this)

{
  *(undefined4 *)((int)this + 0x28) = 0;
  return 0;
}

