// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GhidraStatic_UIControls_ButtonExTransparentBack_CommandBarButton
#include "../compat.h"

// ==========================================================================
// UIControls__ButtonExTransparentBack_CommandBarButton__ButtonExTransparentBack_CommandBarButton
// Address: 1005cba0   Size: 34 bytes
// Mangled: ??0?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall ButtonExTransparentBack<class
   GhidraMethod_ButtonExTransparentBack(void) */

ButtonExTransparentBack_CommandBarButton * __thiscall
UIControls__ButtonExTransparentBack_CommandBarButton__ButtonExTransparentBack_CommandBarButton
          (ButtonExTransparentBack_CommandBarButton *self)

{
  SplitButtonEx__SplitButtonEx((SplitButtonEx *)self);
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_ShowFocusSetter);
  *(undefined ***)&self->field_0x30 = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_WantWmMouseLeave);
  return self;
}

// ==========================================================================
// UIControls::(void (*)(void))0
// Address: 1005cbd0   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ButtonExTransparentBack<class
   GhidraMethod_dtor_ButtonExTransparentBack(void) */

void __thiscall
UIControls__ButtonExTransparentBack_CommandBarButton__dtor_ButtonExTransparentBack_CommandBarButton
          (ButtonExTransparentBack_CommandBarButton *self)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(self[7].pad_0x0 + 0xc);
  *(undefined ***)self->pad_0x0 =
       &GhidraStatic_SplitButtonEx_GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  ;
  *(undefined ***)(self->pad_0x0 + 0x24) = &GhidraStatic_SplitButtonEx_GhidraVftable_vftable_for_UIBase_ShowFocusSetter;
  *(undefined ***)&self->field_0x30 = &GhidraStatic_SplitButtonEx_GhidraVftable_vftable_for_UIBase_WantWmMouseLeave;
  GdipDeleteStringFormat(uVar1);
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  return;
}

// ==========================================================================
// GhidraStatic_UIControls_ButtonExTransparentBack_CommandBarButton::GhidraQ_scalar_deleting_destructor
// Address: 1005cbf0   Size: 39 bytes
// Mangled: ??_G?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ButtonExTransparentBack<class
   GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
UIControls__ButtonExTransparentBack_CommandBarButton___scalar_deleting_destructor_
          (ButtonExTransparentBack_CommandBarButton *self,uint param_1)

{
  SplitButtonEx__dtor_SplitButtonEx((SplitButtonEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1b8);
  }
  return self;
}

// ==========================================================================
// GhidraStatic_UIControls_ButtonExTransparentBack_CommandBarButton::PaintBackground
// Address: 1005ef90   Size: 44 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall ButtonExTransparentBack<class
   GhidraMethod_PaintBackground(class Gdiplus::Graphics &,unsigned long,struct tagRECT const
   &) */

void __thiscall
UIControls__ButtonExTransparentBack_CommandBarButton__PaintBackground
          (ButtonExTransparentBack_CommandBarButton *self,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  ButtonExTransparentBack_CommandBarButton *pBVar1;
  HWND pHVar2;
  
  pBVar1 = self + 7;
  if ((TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton *)
      (pBVar1->pad_0x0 + 0x2d) ==
      (TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton *)0x0) {
    self = (ButtonExTransparentBack_CommandBarButton *)0x0;
  }
  pHVar2 = GetParent(*(HWND *)(self->pad_0x0 + 4));
  TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton__PaintBackground((TransparentBackControlBase_UIControls_ButtonExTransparentBack_CommandBarButton
                   *)(pBVar1->pad_0x0 + 0x2d),pHVar2,param_1);
  return;
}


