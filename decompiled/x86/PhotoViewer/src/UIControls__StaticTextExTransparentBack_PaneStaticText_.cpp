// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextExTransparentBack<PaneStaticText>
#include "../types.h"

// ==========================================================================
// UIControls::StaticTextExTransparentBack<PaneStaticText>::PaintBackground
// Address: 10068870   Size: 41 bytes
// Mangled: ?PaintBackground@?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::StaticTextExTransparentBack<class
   PaneStaticText>::PaintBackground(class Gdiplus::Graphics &,struct tagRECT const &) */

void __thiscall
UIControls::StaticTextExTransparentBack<PaneStaticText>::PaintBackground
          (StaticTextExTransparentBack<PaneStaticText> *this,Graphics *param_1,tagRECT *param_2)

{
  undefined8 *this_00;
  HWND pHVar1;
  
  this_00 = &this->field_0x70;
  if (this_00 == (undefined8 *)0x0) {
    this = (StaticTextExTransparentBack<PaneStaticText> *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)&this->field_0x4);
  TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>::
  PaintBackground((TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>
                   *)this_00,pHVar1,param_1);
  return;
}

// ==========================================================================
// UIControls::StaticTextExTransparentBack<PaneStaticText>::`vector_deleting_destructor'
// Address: 10068990   Size: 36 bytes
// Mangled: ??_E?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::StaticTextExTransparentBack<class
   PaneStaticText>::`vector deleting destructor'(unsigned int) */

void * __thiscall
UIControls::StaticTextExTransparentBack<PaneStaticText>::_vector_deleting_destructor_
          (StaticTextExTransparentBack<PaneStaticText> *this,uint param_1)

{
  StaticTextEx::~StaticTextEx((StaticTextEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x70);
  }
  return this;
}

