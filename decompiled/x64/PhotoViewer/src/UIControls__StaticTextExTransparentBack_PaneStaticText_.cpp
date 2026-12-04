// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextExTransparentBack<PaneStaticText>
#include "../types.h"

// ==========================================================================
// UIControls::StaticTextExTransparentBack<PaneStaticText>::`vector_deleting_destructor'
// Address: 180076210   Size: 52 bytes
// Mangled: ??_E?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::StaticTextExTransparentBack<class
   PaneStaticText>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::StaticTextExTransparentBack<PaneStaticText>::_vector_deleting_destructor_
          (StaticTextExTransparentBack<PaneStaticText> *this,uint param_1)

{
  StaticTextEx::~StaticTextEx((StaticTextEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xd0);
  }
  return this;
}

// ==========================================================================
// UIControls::StaticTextExTransparentBack<PaneStaticText>::PaintBackground
// Address: 180076a90   Size: 74 bytes
// Mangled: ?PaintBackground@?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::StaticTextExTransparentBack<class
   PaneStaticText>::PaintBackground(class Gdiplus::Graphics & __ptr64,struct tagRECT const &
   __ptr64) __ptr64 */

void __thiscall
UIControls::StaticTextExTransparentBack<PaneStaticText>::PaintBackground
          (StaticTextExTransparentBack<PaneStaticText> *this,Graphics *param_1,tagRECT *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL::CWindow::GetParent
                     ((CWindow *)
                      ((-(ulonglong)(&this->field_0xd0 != (undefined8 *)0x0) & (ulonglong)this) + 8)
                     );
  TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>::
  PaintBackground((TransparentBackControlBase<UIControls::StaticTextExTransparentBack<PaneStaticText>_>
                   *)&this->field_0xd0,(HWND__ *)*puVar1,param_1);
  return;
}

