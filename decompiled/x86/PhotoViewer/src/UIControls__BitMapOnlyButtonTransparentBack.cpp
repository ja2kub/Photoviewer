// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::BitMapOnlyButtonTransparentBack
#include "../types.h"

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::PaintBackground
// Address: 10067510   Size: 44 bytes
// Mangled: ?PaintBackground@BitMapOnlyButtonTransparentBack@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall
   UIControls::BitMapOnlyButtonTransparentBack::PaintBackground(class Gdiplus::Graphics &,unsigned
   long,struct tagRECT const &) */

void __thiscall
UIControls::BitMapOnlyButtonTransparentBack::PaintBackground
          (BitMapOnlyButtonTransparentBack *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined8 *this_00;
  HWND pHVar1;
  
  this_00 = &this->field_0x170;
  if (this_00 == (undefined8 *)0x0) {
    this = (BitMapOnlyButtonTransparentBack *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)(this->pad_0x0 + 4));
  TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack>::PaintBackground
            ((TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack> *)this_00,
             pHVar1,param_1);
  return;
}

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
// Address: 10067542   Size: 34 bytes
// Mangled: ??0BitMapOnlyButtonTransparentBack@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack(void) */

BitMapOnlyButtonTransparentBack * __thiscall
UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
          (BitMapOnlyButtonTransparentBack *this)

{
  ButtonEx::ButtonEx((ButtonEx *)this);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x30 = &ButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  return this;
}

