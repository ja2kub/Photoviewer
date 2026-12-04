// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextExTransparentBack_PaneStaticText
#include "../compat.h"

// ==========================================================================
// UIControls::StaticTextExTransparentBack_PaneStaticText::PaintBackground
// Address: 10068870   Size: 41 bytes
// Mangled: ?PaintBackground@?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::StaticTextExTransparentBack<class
   GhidraMethod_PaintBackground(class Gdiplus::Graphics &,struct tagRECT const &) */

void __thiscall
UIControls__StaticTextExTransparentBack_PaneStaticText__PaintBackground
          (StaticTextExTransparentBack_PaneStaticText *self,Graphics *param_1,tagRECT *param_2)

{
  undefined8 *this_00;
  HWND pHVar1;
  
  this_00 = &self->field_0x70;
  if (this_00 == (undefined8 *)0x0) {
    self = (StaticTextExTransparentBack_PaneStaticText *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)&self->field_0x14);
  TransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText__PaintBackground((TransparentBackControlBase_UIControls_StaticTextExTransparentBack_PaneStaticText
                   *)this_00,pHVar1,param_1);
  return;
}

// ==========================================================================
// UIControls::StaticTextExTransparentBack_PaneStaticText::GhidraQ_vector_deleting_destructor
// Address: 10068990   Size: 36 bytes
// Mangled: ??_E?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::StaticTextExTransparentBack<class
   GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
UIControls__StaticTextExTransparentBack_PaneStaticText___vector_deleting_destructor_
          (StaticTextExTransparentBack_PaneStaticText *self,uint param_1)

{
  StaticTextEx__dtor_StaticTextEx((StaticTextEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x70);
  }
  return self;
}


