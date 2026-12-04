// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::BitMapOnlyButtonTransparentBack
#include "../types.h"

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
// Address: 180075c84   Size: 55 bytes
// Mangled: ??0BitMapOnlyButtonTransparentBack@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack(void) __ptr64 */

BitMapOnlyButtonTransparentBack * __thiscall
UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
          (BitMapOnlyButtonTransparentBack *this)

{
  ButtonEx::ButtonEx((ButtonEx *)this);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &ButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  return this;
}

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::`scalar_deleting_destructor'
// Address: 180075cd0   Size: 52 bytes
// Mangled: ??_GBitMapOnlyButtonTransparentBack@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::BitMapOnlyButtonTransparentBack::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::BitMapOnlyButtonTransparentBack::_scalar_deleting_destructor_
          (BitMapOnlyButtonTransparentBack *this,uint param_1)

{
  ButtonEx::~ButtonEx((ButtonEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x220);
  }
  return this;
}

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::PaintBackground
// Address: 180076000   Size: 74 bytes
// Mangled: ?PaintBackground@BitMapOnlyButtonTransparentBack@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl
   UIControls::BitMapOnlyButtonTransparentBack::PaintBackground(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::BitMapOnlyButtonTransparentBack::PaintBackground
          (BitMapOnlyButtonTransparentBack *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL::CWindow::GetParent
                     ((CWindow *)
                      ((-(ulonglong)(&this->field_0x220 != (undefined8 *)0x0) & (ulonglong)this) + 8
                      ));
  TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack>::PaintBackground
            ((TransparentBackControlBase<UIControls::BitMapOnlyButtonTransparentBack> *)
             &this->field_0x220,(HWND__ *)*puVar1,param_1);
  return;
}

