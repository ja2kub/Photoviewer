// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>::Clone
// Address: 1800260e0   Size: 10 bytes
// Mangled: ?Clone@?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@UEAAJPEAPEAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView>::Clone(struct IEnumVARIANT * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__PicList_ListView__Clone
          (EnumVariantTearOff__PicList_ListView *self,IEnumVARIANT **param_1)

{
  *param_1 = (IEnumVARIANT *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>::Next
// Address: 180081800   Size: 175 bytes
// Mangled: ?Next@?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView>::Next(unsigned long,struct tagVARIANT * __ptr64,unsigned long * __ptr64)
   __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__PicList_ListView__Next
          (EnumVariantTearOff__PicList_ListView *self,ulong param_1,tagVARIANT *param_2,
          ulong *param_3)

{
  int iVar1;
  ListView *this_00;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((self->field_0x40 == 0) ||
     (this_00 = *(ListView **)(self->field_0x40 + 0x50), this_00 == (ListView *)0x0)) {
    uVar4 = 0x8000ffff;
  }
  else {
    uVar2 = PicList__ListView__Accessible_GetChildCount(this_00);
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
// UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>::Reset
// Address: 180083550   Size: 7 bytes
// Mangled: ?Reset@?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView>::Reset(void) __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__PicList_ListView__Reset
          (EnumVariantTearOff__PicList_ListView *self)

{
  *(undefined4 *)&self->field_0x48 = 0;
  return 0;
}

// ==========================================================================
// UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>::Skip
// Address: 1800840f0   Size: 88 bytes
// Mangled: ?Skip@?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl UIBase__AccPrivate__EnumVariantTearOff<class
   PicList__ListView>::Skip(unsigned long) __ptr64 */

long __thiscall
UIBase__AccPrivate__EnumVariantTearOff__PicList_ListView__Skip
          (EnumVariantTearOff__PicList_ListView *self,ulong param_1)

{
  ListView *this_00;
  ulong uVar1;
  long lVar2;
  uint uVar3;
  
  if ((self->field_0x40 == 0) ||
     (this_00 = *(ListView **)(self->field_0x40 + 0x50), this_00 == (ListView *)0x0)) {
    lVar2 = -0x7fff0001;
  }
  else {
    uVar1 = PicList__ListView__Accessible_GetChildCount(this_00);
    uVar3 = *(int *)&self->field_0x48 + param_1;
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
    *(ulong *)&self->field_0x48 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

