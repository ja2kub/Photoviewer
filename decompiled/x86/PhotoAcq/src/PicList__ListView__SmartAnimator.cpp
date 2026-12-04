// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::SmartAnimator
#include "../types.h"

// ==========================================================================
// PicList::ListView::SmartAnimator::SmartAnimator
// Address: 10077d3d   Size: 89 bytes
// Mangled: ??0SmartAnimator@ListView@PicList@@QAE@AAV12@K@Z
// ==========================================================================
/* public: __thiscall PicList::ListView::SmartAnimator::SmartAnimator(class PicList::ListView
   &,unsigned long) */

SmartAnimator * __thiscall
PicList::ListView::SmartAnimator::SmartAnimator(SmartAnimator *this,ListView *param_1,ulong param_2)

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
  UIBase::FreezeRedraw::FreezeRedraw((FreezeRedraw *)this,pHVar3);
  *(undefined4 *)&this->field_0x8 = 0;
  *(ListView **)(this->pad_0x0 + 4) = param_1;
  bVar1 = GetDisableAnimations();
  *(bool *)((int)&this->field_0x8 + 4) = bVar1;
  *(undefined4 *)&this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// PicList::ListView::SmartAnimator::~SmartAnimator
// Address: 10077d9c   Size: 29 bytes
// Mangled: ??1SmartAnimator@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::ListView::SmartAnimator::~SmartAnimator(void) */

void __thiscall PicList::ListView::SmartAnimator::~SmartAnimator(SmartAnimator *this)

{
  Animate(this);
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x10)
  ;
  UIBase::FreezeRedraw::Thaw((FreezeRedraw *)this,true);
  return;
}

// ==========================================================================
// PicList::ListView::SmartAnimator::Animate
// Address: 10077dbf   Size: 288 bytes
// Mangled: ?Animate@SmartAnimator@ListView@PicList@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall PicList::ListView::SmartAnimator::Animate(void) */

bool __thiscall PicList::ListView::SmartAnimator::Animate(SmartAnimator *this)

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
  Ptr<UserInputInfoBase> *local_20;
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
  puVar1 = &this->field_0x8;
  local_1c = local_1c & 0xffffff00;
  local_28 = puVar1;
  local_24 = this;
  puVar3 = auStackY_c8 + 0x8c;
  if ((*(int *)puVar1 != 0) &&
     (local_20 = (Ptr<UserInputInfoBase> *)&this->field_0x10, puVar3 = auStackY_c8 + 0x8c,
     *(int *)local_20 != 0)) {
    local_18 = (int *)(this->pad_0x0 + 4);
    BVar5 = IsWindow(*(HWND *)(*local_18 + 4));
    puVar3 = local_14;
    if (BVar5 != 0) {
      UIBase::FreezeRedraw::Thaw((FreezeRedraw *)this,false);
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
            UIBase::FadeAnimate((HWND__ *)local_2c,*(Bitmap **)puVar1,(Bitmap *)*local_18,uVar4,
                                (bool)unaff_DI);
          }
        }
        Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_2c);
      }
      InvalidateRect(*(HWND *)(*local_18 + 4),(RECT *)0x0,0);
      Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>(local_20);
      DAT_100a4b40 = *(undefined1 *)((int)&this->field_0x8 + 4);
      goto LAB_10077edf;
    }
  }
  local_14 = puVar3;
  UIBase::FreezeRedraw::Thaw((FreezeRedraw *)this,true);
  if (*(int *)puVar1 != 0) {
    DAT_100a4b40 = *(undefined1 *)((int)&this->field_0x8 + 4);
  }
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x10)
  ;
LAB_10077edf:
  *(undefined4 *)puVar1 = 0;
  ExceptionList = local_10;
  return (bool)(undefined1)local_1c;
}

