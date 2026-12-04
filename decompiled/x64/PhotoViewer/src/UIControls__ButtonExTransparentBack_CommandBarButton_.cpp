// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::ButtonExTransparentBack<CommandBarButton>
#include "../types.h"

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::ButtonExTransparentBack<CommandBarButton>
// Address: 1800226e0   Size: 55 bytes
// Mangled: ??0?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls::ButtonExTransparentBack<class
   CommandBarButton>::ButtonExTransparentBack<class CommandBarButton>(void) __ptr64 */

ButtonExTransparentBack<CommandBarButton> * __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::ButtonExTransparentBack<CommandBarButton>
          (ButtonExTransparentBack<CommandBarButton> *this)

{
  SplitButtonEx::SplitButtonEx((SplitButtonEx *)this);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::~ButtonExTransparentBack<CommandBarButton>
// Address: 18006e150   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls::ButtonExTransparentBack<class
   CommandBarButton>::~ButtonExTransparentBack<class CommandBarButton>(void) __ptr64 */

void __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::~ButtonExTransparentBack<CommandBarButton>
          (ButtonExTransparentBack<CommandBarButton> *this)

{
  *(undefined ***)this->pad_0x0 =
       &SplitButtonEx::
        _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &SplitButtonEx::_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &SplitButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(this->field_0x248);
  ButtonEx::~ButtonEx((ButtonEx *)this);
  return;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::`scalar_deleting_destructor'
// Address: 18006e310   Size: 52 bytes
// Mangled: ??_G?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::ButtonExTransparentBack<class
   CommandBarButton>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::_scalar_deleting_destructor_
          (ButtonExTransparentBack<CommandBarButton> *this,uint param_1)

{
  SplitButtonEx::~SplitButtonEx((SplitButtonEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x280);
  }
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<CommandBarButton>::PaintBackground
// Address: 18006fc50   Size: 74 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonExTransparentBack<class
   CommandBarButton>::PaintBackground(class Gdiplus::Graphics & __ptr64,unsigned long,struct tagRECT
   const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonExTransparentBack<CommandBarButton>::PaintBackground
          (ButtonExTransparentBack<CommandBarButton> *this,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL::CWindow::GetParent
                     ((CWindow *)
                      ((-(ulonglong)
                         ((TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>
                           *)(this[1].pad_0x0 + 0x29) !=
                         (TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>
                          *)0x0) & (ulonglong)this) + 8));
  TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>::
  PaintBackground((TransparentBackControlBase<UIControls::ButtonExTransparentBack<CommandBarButton>_>
                   *)(this[1].pad_0x0 + 0x29),(HWND__ *)*puVar1,param_1);
  return;
}

