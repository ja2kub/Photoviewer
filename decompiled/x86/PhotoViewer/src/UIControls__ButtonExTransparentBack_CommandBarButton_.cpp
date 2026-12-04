// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::ButtonExTransparentBack<CommandBarButton>
#include "../types.h"

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::ButtonExTransparentBack<CommandBarButton>
// Address: 1005cba0   Size: 34 bytes
// Mangled: ??0?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls::ButtonExTransparentBack<class
   CommandBarButton>::ButtonExTransparentBack<class CommandBarButton>(void) */

ButtonExTransparentBack<CommandBarButton> * __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::ButtonExTransparentBack<CommandBarButton>
          (ButtonExTransparentBack<CommandBarButton> *this)

{
  SplitButtonEx::SplitButtonEx((SplitButtonEx *)this);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x30 = &_vftable__for__UIBase__WantWmMouseLeave__;
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::~ButtonExTransparentBack<CommandBarButton>
// Address: 1005cbd0   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls::ButtonExTransparentBack<class
   CommandBarButton>::~ButtonExTransparentBack<class CommandBarButton>(void) */

void __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::~ButtonExTransparentBack<CommandBarButton>
          (ButtonExTransparentBack<CommandBarButton> *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this[7].pad_0x0 + 0xc);
  *(undefined ***)this->pad_0x0 =
       &SplitButtonEx::
        _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &SplitButtonEx::_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x30 = &SplitButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(uVar1);
  ButtonEx::~ButtonEx((ButtonEx *)this);
  return;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::`scalar_deleting_destructor'
// Address: 1005cbf0   Size: 39 bytes
// Mangled: ??_G?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::ButtonExTransparentBack<class
   CommandBarButton>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::_scalar_deleting_destructor_
          (ButtonExTransparentBack<CommandBarButton> *this,uint param_1)

{
  SplitButtonEx::~SplitButtonEx((SplitButtonEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1b8);
  }
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::PaintBackground
// Address: 1005ef90   Size: 44 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::ButtonExTransparentBack<class
   CommandBarButton>::PaintBackground(class Gdiplus::Graphics &,unsigned long,struct tagRECT const
   &) */

void __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::PaintBackground
          (ButtonExTransparentBack<CommandBarButton> *this,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  ButtonExTransparentBack<CommandBarButton> *pBVar1;
  HWND pHVar2;
  
  pBVar1 = this + 7;
  if ((TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_> *)
      (pBVar1->pad_0x0 + 0x2d) ==
      (TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_> *)0x0) {
    this = (ButtonExTransparentBack<CommandBarButton> *)0x0;
  }
  pHVar2 = GetParent(*(HWND *)(this->pad_0x0 + 4));
  TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>::
  PaintBackground((TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>
                   *)(pBVar1->pad_0x0 + 0x2d),pHVar2,param_1);
  return;
}

