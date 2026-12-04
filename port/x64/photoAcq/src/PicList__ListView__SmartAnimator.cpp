// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ListView__SmartAnimator
#include "../types.h"

// ==========================================================================
// PicList__ListView__SmartAnimator__SmartAnimator
// Address: 180079c90   Size: 116 bytes
// Mangled: ??0SmartAnimator@ListView@PicList@@QEAA@AEAV12@K@Z
// ==========================================================================
/* public: __cdecl PicList__ListView__SmartAnimator__SmartAnimator(class PicList__ListView &
   __ptr64,unsigned long) __ptr64 */

SmartAnimator * __thiscall
PicList__ListView__SmartAnimator__SmartAnimator(SmartAnimator *self,ListView *param_1,ulong param_2)

{
  bool bVar1;
  BOOL BVar2;
  HWND__ *pHVar3;
  
  if (*(char *)&param_1->field_0x1b0 != '\0') {
    BVar2 = IsWindow((HWND)param_1->field_0x8);
    if (BVar2 != 0) {
      BVar2 = IsWindowVisible((HWND)param_1->field_0x8);
      if (BVar2 != 0) {
        pHVar3 = (HWND__ *)param_1->field_0x8;
        goto LAB_180079cd9;
      }
    }
  }
  pHVar3 = (HWND__ *)0x0;
LAB_180079cd9:
  UIBase__FreezeRedraw__FreezeRedraw((FreezeRedraw *)self,pHVar3);
  *(undefined4 *)&self->field_0x10 = 0;
  self->field_0x8 = param_1;
  bVar1 = GetDisableAnimations();
  *(bool *)((longlong)&self->field_0x10 + 4) = bVar1;
  self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// PicList__ListView__SmartAnimator__dtor_SmartAnimator
// Address: 18007a188   Size: 38 bytes
// Mangled: ??1SmartAnimator@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__ListView__SmartAnimator__dtor_SmartAnimator(void) __ptr64 */

void __thiscall PicList__ListView__SmartAnimator__dtor_SmartAnimator(SmartAnimator *self)

{
  Animate(self);
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x18);
  UIBase__FreezeRedraw__Thaw((FreezeRedraw *)self,true);
  return;
}

// ==========================================================================
// PicList__ListView__SmartAnimator__Animate
// Address: 18007b190   Size: 296 bytes
// Mangled: ?Animate@SmartAnimator@ListView@PicList@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl PicList__ListView__SmartAnimator__Animate(void) __ptr64 */

bool __thiscall PicList__ListView__SmartAnimator__Animate(SmartAnimator *self)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  undefined8 *puVar2;
  int iVar3;
  BOOL BVar4;
  bool bVar5;
  undefined1 in_stack_ffffffffffffffb8;
  Bitmap *local_38 [2];
  
  bVar5 = false;
  puVar1 = &self->field_0x10;
  if (*(int *)puVar1 != 0) {
    this_00 = &self->field_0x18;
    if (*this_00 != 0) {
      puVar2 = &self->field_0x8;
      BVar4 = IsWindow(*(HWND *)(*puVar2 + 8));
      if (BVar4 != 0) {
        UIBase__FreezeRedraw__Thaw((FreezeRedraw *)self,false);
        BVar4 = IsWindowVisible(*(HWND *)(*puVar2 + 8));
        if (BVar4 != 0) {
          local_38[0] = CaptureClient((ListView *)*puVar2);
          if ((local_38[0] != (Bitmap *)0x0) &&
             (iVar3 = *(int *)&local_38[0]->field_0x10, *(undefined4 *)&local_38[0]->field_0x10 = 0,
             iVar3 == 0)) {
            UIBase__FadeAnimate(*(HWND__ **)(*puVar2 + 8),(Bitmap *)*this_00,local_38[0],
                                *(ulong *)puVar1,(bool)in_stack_ffffffffffffffb8);
            bVar5 = true;
          }
          Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                    ((Ptr__UserInputStringWindow *)local_38);
        }
        InvalidateRect(*(HWND *)(*puVar2 + 8),(RECT *)0x0,0);
        Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
                  ((Ptr__UserInputStringWindow *)this_00);
        DAT_1800ce2f0 = *(undefined1 *)((longlong)&self->field_0x10 + 4);
        goto LAB_18007b2bf;
      }
    }
  }
  UIBase__FreezeRedraw__Thaw((FreezeRedraw *)self,true);
  if (*(int *)puVar1 != 0) {
    DAT_1800ce2f0 = *(undefined1 *)((longlong)&self->field_0x10 + 4);
  }
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x18);
LAB_18007b2bf:
  *(undefined4 *)puVar1 = 0;
  return bVar5;
}

