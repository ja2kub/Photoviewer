// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>
#include "../types.h"

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 100668d0   Size: 45 bytes
// Mangled: ??0?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::ButtonExTransparentBack<class NavBarBitMapOnlyButton>(void) */

ButtonExTransparentBack<NavBarBitMapOnlyButton> * __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
ButtonExTransparentBack<NavBarBitMapOnlyButton>
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this)

{
  BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)this);
  *(undefined1 *)&this->field_0x170 = 0;
  this->pad_0x38[0x11] = 1;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x30 = &_vftable__for__UIBase__WantWmMouseLeave__;
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::~ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 10066910   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::~ButtonExTransparentBack<class NavBarBitMapOnlyButton>(void) */

void __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
~ButtonExTransparentBack<NavBarBitMapOnlyButton>
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this)

{
  undefined4 uVar1;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = *(undefined4 *)(this->pad_0x58 + 0xf4);
  *(undefined ***)this->pad_0x0 =
       &ButtonEx::
        _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &BitMapOnlyButtonTransparentBack::_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x30 = &ButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(uVar1);
  UIBase::FadeAnimateContext::~FadeAnimateContext((FadeAnimateContext *)(this->pad_0x58 + 0x34));
  ATL::CStringData::Release((CStringData *)(*(int *)(this->pad_0x58 + 0x2c) + -0x10));
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)(this->pad_0x58 + 0x24));
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
            ((SmartFontCacheEntry *)(this->pad_0x58 + 0x1c));
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)(this->pad_0x58 + 0xc));
  GdiplusShutdown(*(undefined4 *)&this->field_0x50);
  *(undefined ***)&this->field_0x30 = &UIBase::WantWmMouseLeave::_vftable_;
  *(undefined ***)(this->pad_0x0 + 0x24) = &UIBase::ShowFocusSetter::_vftable_;
  UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
            ((WindowRoot<UIControls::ButtonEx> *)(this->pad_0x38 + 4));
  uStack_8 = 0;
  if (*(int *)(this->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x0 + 0x14));
  }
  ExceptionList = pvStack_10;
  return;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::`vector_deleting_destructor'
// Address: 10066920   Size: 39 bytes
// Mangled: ??_E?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::`vector deleting destructor'(unsigned int) */

void * __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::_vector_deleting_destructor_
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this,uint param_1)

{
  ButtonEx::~ButtonEx((ButtonEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x178);
  }
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::PaintBackground
// Address: 100670b0   Size: 44 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::PaintBackground(class Gdiplus::Graphics &,unsigned long,struct tagRECT
   const &) */

void __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::PaintBackground
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_> *this_00;
  HWND pHVar1;
  
  this_00 = (TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
             *)((int)&this->field_0x170 + 5);
  if (this_00 ==
      (TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_> *)
      0x0) {
    this = (ButtonExTransparentBack<NavBarBitMapOnlyButton> *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)(this->pad_0x0 + 4));
  TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>::
  PaintBackground(this_00,pHVar1,param_1);
  return;
}

