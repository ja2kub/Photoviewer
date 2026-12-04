// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__StaticTextExTransparentBack<PaneStaticText>
#include "../types.h"

// ==========================================================================
// UIControls__StaticTextExTransparentBack__PaneStaticText__GhidraQ_vector_deleting_destructor
// Address: 180076210   Size: 52 bytes
// Mangled: ??_E?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__StaticTextExTransparentBack<class
   PaneStaticText>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
UIControls__StaticTextExTransparentBack__PaneStaticText___vector_deleting_destructor_
          (StaticTextExTransparentBack__PaneStaticText *self,uint param_1)

{
  StaticTextEx__dtor_StaticTextEx((StaticTextEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xd0);
  }
  return self;
}

// ==========================================================================
// UIControls__StaticTextExTransparentBack__PaneStaticText__PaintBackground
// Address: 180076a90   Size: 74 bytes
// Mangled: ?PaintBackground@?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__StaticTextExTransparentBack<class
   PaneStaticText>::PaintBackground(class Gdiplus__Graphics & __ptr64,struct tagRECT const &
   __ptr64) __ptr64 */

void __thiscall
UIControls__StaticTextExTransparentBack__PaneStaticText__PaintBackground
          (StaticTextExTransparentBack__PaneStaticText *self,Graphics *param_1,tagRECT *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL__CWindow__GetParent
                     ((CWindow *)
                      ((-(ulonglong)(&self->field_0xd0 != (undefined8 *)0x0) & (ulonglong)self) + 8)
                     );
  UIControls__TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText__PaintBackground((TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText
                   *)&self->field_0xd0,(HWND__ *)*puVar1,param_1);
  return;
}

