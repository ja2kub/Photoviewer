// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GhidraStatic_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton
#include "../compat.h"

// ==========================================================================
// UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__ButtonExTransparentBack_NavBarBitMapOnlyButton
// Address: 100668d0   Size: 45 bytes
// Mangled: ??0?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall ButtonExTransparentBack<class
   GhidraMethod_ButtonExTransparentBack(void) */

ButtonExTransparentBack_NavBarBitMapOnlyButton * __thiscall
UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__ButtonExTransparentBack_NavBarBitMapOnlyButton(ButtonExTransparentBack_NavBarBitMapOnlyButton *self)

{
  BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)self);
  *(undefined1 *)&self->field_0x170 = 0;
  self->pad_0x38[0x11] = 1;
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
// Address: 10066910   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ButtonExTransparentBack<class
   GhidraMethod_dtor_ButtonExTransparentBack(void) */

void __thiscall
UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack_NavBarBitMapOnlyButton(ButtonExTransparentBack_NavBarBitMapOnlyButton *self)

{
  undefined4 uVar1;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = *(undefined4 *)(self->pad_0x58 + 0xf4);
  *(undefined ***)self->pad_0x0 =
       (undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  ;
  *(undefined ***)(self->pad_0x0 + 0x24) =
       &GhidraStatic_BitMapOnlyButtonTransparentBack_GhidraVftable_vftable_for_UIBase_ShowFocusSetter;
  *(undefined ***)&self->field_0x30 = &GhidraStatic_ButtonEx_GhidraVftable_vftable_for_UIBase_WantWmMouseLeave;
  GdipDeleteStringFormat(uVar1);
  UIBase__FadeAnimateContext__dtor_FadeAnimateContext((FadeAnimateContext *)(self->pad_0x58 + 0x34));
  ATL_CStringData_Release((CStringData *)(*(int *)(self->pad_0x58 + 0x2c) + -0x10));
  Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)(self->pad_0x58 + 0x24));
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
            ((SmartFontCacheEntry *)(self->pad_0x58 + 0x1c));
  Base__Ptr_Gdiplus_Bitmap__Release((Ptr_Gdiplus_Bitmap *)(self->pad_0x58 + 0xc));
  GdiplusShutdown(*(undefined4 *)&self->field_0x50);
  *(undefined ***)&self->field_0x30 = &GhidraStatic_UIBase_GhidraVftable_WantWmMouseLeave;
  *(undefined ***)(self->pad_0x0 + 0x24) = &GhidraStatic_UIBase_GhidraVftable_ShowFocusSetter;
  UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__dtor_WindowRoot_UIControls_ButtonEx
            ((WindowRoot_UIControls_ButtonEx *)(self->pad_0x38 + 4));
  uStack_8 = 0;
  if (*(int *)(self->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(self->pad_0x0 + 0x14));
  }
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// GhidraStatic_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton::GhidraQ_vector_deleting_destructor
// Address: 10066920   Size: 39 bytes
// Mangled: ??_E?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ButtonExTransparentBack<class
   GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton___vector_deleting_destructor_
          (ButtonExTransparentBack_NavBarBitMapOnlyButton *self,uint param_1)

{
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x178);
  }
  return self;
}

// ==========================================================================
// GhidraStatic_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton::PaintBackground
// Address: 100670b0   Size: 44 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall ButtonExTransparentBack<class
   GhidraMethod_PaintBackground(class Gdiplus::Graphics &,unsigned long,struct tagRECT
   const &) */

void __thiscall
UIControls__ButtonExTransparentBack_NavBarBitMapOnlyButton__PaintBackground
          (ButtonExTransparentBack_NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton *this_00;
  HWND pHVar1;
  
  this_00 = (TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton
             *)((int)&self->field_0x170 + 5);
  if (this_00 ==
      (TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton *)
      0x0) {
    self = (ButtonExTransparentBack_NavBarBitMapOnlyButton *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)(self->pad_0x0 + 4));
  TransparentBackControlBase_UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton__PaintBackground(this_00,pHVar1,param_1);
  return;
}


