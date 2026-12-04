// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::BitMapOnlyButtonTransparentBack
#include "../compat.h"

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::PaintBackground
// Address: 10067510   Size: 44 bytes
// Mangled: ?PaintBackground@BitMapOnlyButtonTransparentBack@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall
   UIControls_BitMapOnlyButtonTransparentBack_PaintBackground(class Gdiplus::Graphics &,unsigned
   long,struct tagRECT const &) */

void __thiscall
UIControls_BitMapOnlyButtonTransparentBack_PaintBackground
          (BitMapOnlyButtonTransparentBack *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined8 *this_00;
  HWND pHVar1;
  
  this_00 = &self->field_0x170;
  if (this_00 == (undefined8 *)0x0) {
    self = (BitMapOnlyButtonTransparentBack *)0x0;
  }
  pHVar1 = GetParent(*(HWND *)(self->pad_0x0 + 4));
  TransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack__PaintBackground
            ((TransparentBackControlBase_UIControls_BitMapOnlyButtonTransparentBack *)this_00,
             pHVar1,param_1);
  return;
}

// ==========================================================================
// UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
// Address: 10067542   Size: 34 bytes
// Mangled: ??0BitMapOnlyButtonTransparentBack@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   UIControls_BitMapOnlyButtonTransparentBack_BitMapOnlyButtonTransparentBack(void) */

BitMapOnlyButtonTransparentBack * __thiscall
UIControls_BitMapOnlyButtonTransparentBack_BitMapOnlyButtonTransparentBack
          (BitMapOnlyButtonTransparentBack *self)

{
  ButtonEx__ButtonEx((ButtonEx *)self);
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_ShowFocusSetter);
  *(undefined ***)&self->field_0x30 = &GhidraStatic_ButtonEx_GhidraVftable_vftable_for_UIBase_WantWmMouseLeave;
  return self;
}


