// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__EnumVariantTearOff<SlideshowFrameWindow>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Next
// Address: 1800652c0   Size: 175 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   SlideshowFrameWindow>::Next(unsigned long,struct tagVARIANT * __ptr64,unsigned long * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Next
          (EnumVariantTearOff__SlideshowFrameWindow *self,ulong param_1,tagVARIANT *param_2,
          ulong *param_3)

{
  int iVar1;
  SlideshowFrameWindow *this_00;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((self->field_0x40 == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(self->field_0x40 + 0x50),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    uVar4 = 0x8000ffff;
  }
  else {
    uVar2 = SlideshowFrameWindow__Accessible_GetChildCount(this_00);
    uVar4 = *(uint *)&self->field_0x48;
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
        iVar1 = *(int *)&self->field_0x48;
        (param_2->n1).n2.vt = 3;
        (param_2->n1).n2.n3.lVal = iVar1 + 1 + uVar4;
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 1;
      } while (uVar4 < uVar3);
    }
    *(uint *)&self->field_0x48 = *(int *)&self->field_0x48 + uVar3;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar3;
    }
    uVar4 = (uint)(uVar3 < param_1);
  }
  return uVar4;
}

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Reset
// Address: 180066d10   Size: 7 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   SlideshowFrameWindow>::Reset(void) __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Reset
          (EnumVariantTearOff__SlideshowFrameWindow *self)

{
  *(undefined4 *)&self->field_0x48 = 0;
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Skip
// Address: 180067160   Size: 88 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   SlideshowFrameWindow>::Skip(unsigned long) __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__SlideshowFrameWindow__Skip
          (EnumVariantTearOff__SlideshowFrameWindow *self,ulong param_1)

{
  SlideshowFrameWindow *this_00;
  ulong uVar1;
  long lVar2;
  uint uVar3;
  
  if ((self->field_0x40 == 0) ||
     (this_00 = *(SlideshowFrameWindow **)(self->field_0x40 + 0x50),
     this_00 == (SlideshowFrameWindow *)0x0)) {
    lVar2 = -0x7fff0001;
  }
  else {
    uVar1 = SlideshowFrameWindow__Accessible_GetChildCount(this_00);
    uVar3 = *(int *)&self->field_0x48 + param_1;
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
    *(ulong *)&self->field_0x48 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

