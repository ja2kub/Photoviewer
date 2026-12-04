// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__ButtonExTransparentBack<CommandBarButton>
#include "../types.h"

// ==========================================================================
// UIControls__ButtonExTransparentBack__CommandBarButton__ButtonExTransparentBack<CommandBarButton>
// Address: 1800226e0   Size: 55 bytes
// Mangled: ??0?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls__ButtonExTransparentBack<class
   CommandBarButton>::ButtonExTransparentBack__class_CommandBarButton(void) __ptr64 */

ButtonExTransparentBack__CommandBarButton * __thiscall
UIControls__ButtonExTransparentBack__CommandBarButton__ButtonExTransparentBack__CommandBarButton
          (ButtonExTransparentBack__CommandBarButton *self)

{
  SplitButtonEx__SplitButtonEx((SplitButtonEx *)self);
  *(undefined ***)self->pad_0x0 =
       &UIControls_ButtonExTransparentBack_CommandBarButton___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &UIControls_ButtonExTransparentBack_CommandBarButton___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &UIControls_ButtonExTransparentBack_CommandBarButton___vftable__for__UIBase__WantWmMouseLeave__;
  return self;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__CommandBarButton__~ButtonExTransparentBack<CommandBarButton>
// Address: 18006e150   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls__ButtonExTransparentBack<class
   CommandBarButton>::ButtonExTransparentBack__class_CommandBarButton__dtor_ButtonExTransparentBack__class_CommandBarButton(void) __ptr64 */

void __thiscall
UIControls__ButtonExTransparentBack__CommandBarButton__dtor_ButtonExTransparentBack__CommandBarButton
          (ButtonExTransparentBack__CommandBarButton *self)

{
  *(undefined ***)self->pad_0x0 =
       &UIControls_ButtonExTransparentBack_CommandBarButton___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &SplitButtonEx___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &SplitButtonEx___vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(self->field_0x248);
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  return;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__CommandBarButton__GhidraQ_scalar_deleting_destructor
// Address: 18006e310   Size: 52 bytes
// Mangled: ??_G?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__ButtonExTransparentBack<class
   CommandBarButton>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
UIControls__ButtonExTransparentBack__CommandBarButton___scalar_deleting_destructor_
          (ButtonExTransparentBack__CommandBarButton *self,uint param_1)

{
  SplitButtonEx__dtor_SplitButtonEx((SplitButtonEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x280);
  }
  return self;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__CommandBarButton__PaintBackground
// Address: 18006fc50   Size: 74 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonExTransparentBack<class
   CommandBarButton>::PaintBackground(class Gdiplus__Graphics & __ptr64,unsigned long,struct tagRECT
   const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonExTransparentBack__CommandBarButton__PaintBackground
          (ButtonExTransparentBack__CommandBarButton *self,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL__CWindow__GetParent
                     ((CWindow *)
                      ((-(ulonglong)
                         ((TransparentBackControlBase__UIControls_ButtonExTransparentBack_CommandBarButton
                           *)(self[1].pad_0x0 + 0x29) !=
                         (TransparentBackControlBase__UIControls_ButtonExTransparentBack_CommandBarButton
                          *)0x0) & (ulonglong)self) + 8));
  TransparentBackControlBase__UIControls_ButtonExTransparentBack_CommandBarButton__PaintBackground((TransparentBackControlBase__UIControls_ButtonExTransparentBack_CommandBarButton
                   *)(self[1].pad_0x0 + 0x29),(HWND__ *)*puVar1,param_1);
  return;
}

