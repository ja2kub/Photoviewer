// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartAnimator
#include "../compat.h"

// ==========================================================================
// SmartAnimator__SmartAnimator
// Address: 10077d3d   Size: 89 bytes
// Mangled: ??0SmartAnimator@ListView@PicList@@QAE@AAV12@K@Z
// ==========================================================================
/* public: __thiscall PicList_ListView_SmartAnimator_SmartAnimator(class ListView
   &,unsigned long) */

SmartAnimator * __thiscall__PicList_ListView_SmartAnimator_SmartAnimator(SmartAnimator *self,ListView *param_1,ulong param_2)

{
  bool bVar1;
  BOOL BVar2;
  HWND__ *pHVar3;
  
  if (*(char *)((int)&param_1->field_0x120 + 4) != '\0') {
    BVar2 = IsWindow(*(HWND *)(param_1->pad_0x0 + 4));
    if (BVar2 != 0) {
      BVar2 = IsWindowVisible(*(HWND *)(param_1->pad_0x0 + 4));
      if (BVar2 != 0) {
        pHVar3 = *(HWND__ **)(param_1->pad_0x0 + 4);
        goto LAB_10077d73;
      }
    }
  }
  pHVar3 = (HWND__ *)0x0;
LAB_10077d73:
  UIBase_FreezeRedraw_FreezeRedraw((FreezeRedraw *)self,pHVar3);
  *(undefined4 *)&self->field_0x8 = 0;
  *(ListView **)(self->pad_0x0 + 4) = param_1;
  bVar1 = GetDisableAnimations();
  *(bool *)((int)&self->field_0x8 + 4) = bVar1;
  *(undefined4 *)&self->field_0x10 = 0;
  return self;
}

// ==========================================================================
// SmartAnimator__dtor_SmartAnimator
// Address: 10077d9c   Size: 29 bytes
// Mangled: ??1SmartAnimator@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__ListView__SmartAnimator__dtor_SmartAnimator(void) */

void __thiscall PicList__ListView__SmartAnimator__dtor_SmartAnimator(SmartAnimator *self)

{
  Animate(self);
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&self->field_0x10)
  ;
  UIBase_FreezeRedraw_Thaw((FreezeRedraw *)self,true);
  return;
}

// ==========================================================================
// Animate
// Address: 10077dbf   Size: 288 bytes
// Mangled: ?Animate@SmartAnimator@ListView@PicList@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall PicList_ListView_SmartAnimator_Animate(void) */

bool __thiscall PicList_ListView_SmartAnimator_Animate(SmartAnimator *self)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  BOOL BVar5;
  undefined1 unaff_DI;
  undefined1 auStackY_c8 [128];
  Bitmap *local_2c;
  undefined8 *local_28;
  SmartAnimator *local_24;
  Ptr_UserInputInfoBase *local_20;
  uint local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10094c2b;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStackY_c8 + 0xc4);
  local_14 = auStackY_c8 + 0x8c;
  ExceptionList = &local_10;
  puVar1 = &self->field_0x8;
  local_1c = local_1c & 0xffffff00;
  local_28 = puVar1;
  local_24 = self;
  puVar3 = auStackY_c8 + 0x8c;
  if ((*(int *)puVar1 != 0) &&
     (local_20 = (Ptr_UserInputInfoBase *)&self->field_0x10, puVar3 = auStackY_c8 + 0x8c,
     *(int *)local_20 != 0)) {
    local_18 = (int *)(self->pad_0x0 + 4);
    BVar5 = IsWindow(*(HWND *)(*local_18 + 4));
    puVar3 = local_14;
    if (BVar5 != 0) {
      UIBase_FreezeRedraw_Thaw((FreezeRedraw *)self,false);
      BVar5 = IsWindowVisible(*(HWND *)(*local_18 + 4));
      if (BVar5 != 0) {
        local_2c = CaptureClient((ListView *)*local_18);
        local_8 = 0;
        if (local_2c != (Bitmap *)0x0) {
          iVar2 = *(int *)&local_2c->field_0x8;
          *(undefined4 *)&local_2c->field_0x8 = 0;
          if (iVar2 == 0) {
            local_8 = 1;
            local_1c = 1;
            UIBase_FadeAnimate((HWND__ *)local_2c,*(Bitmap **)puVar1,(Bitmap *)*local_18,uVar4,
                                (bool)unaff_DI);
          }
        }
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_2c);
      }
      InvalidateRect(*(HWND *)(*local_18 + 4),(RECT *)0x0,0);
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase(local_20);
      DAT_100a4b40 = *(undefined1 *)((int)&self->field_0x8 + 4);
      goto LAB_10077edf;
    }
  }
  local_14 = puVar3;
  UIBase_FreezeRedraw_Thaw((FreezeRedraw *)self,true);
  if (*(int *)puVar1 != 0) {
    DAT_100a4b40 = *(undefined1 *)((int)&self->field_0x8 + 4);
  }
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&self->field_0x10)
  ;
LAB_10077edf:
  *(undefined4 *)puVar1 = 0;
  ExceptionList = local_10;
  return (bool)(undefined1)local_1c;
}

