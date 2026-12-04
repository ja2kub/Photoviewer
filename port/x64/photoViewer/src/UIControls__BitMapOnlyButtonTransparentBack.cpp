// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__BitMapOnlyButtonTransparentBack
#include "../types.h"

// ==========================================================================
// UIControls__BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
// Address: 180075c84   Size: 55 bytes
// Mangled: ??0BitMapOnlyButtonTransparentBack@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   UIControls__BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack(void) __ptr64 */

BitMapOnlyButtonTransparentBack * __thiscall
UIControls__BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
          (BitMapOnlyButtonTransparentBack *self)

{
  ButtonEx__ButtonEx((ButtonEx *)self);
  *(undefined ***)self->pad_0x0 =
       &UIControls_BitMapOnlyButtonTransparentBack___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &UIControls_BitMapOnlyButtonTransparentBack___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &ButtonEx___vftable__for__UIBase__WantWmMouseLeave__;
  return self;
}

// ==========================================================================
// UIControls__BitMapOnlyButtonTransparentBack__GhidraQ_scalar_deleting_destructor
// Address: 180075cd0   Size: 52 bytes
// Mangled: ??_GBitMapOnlyButtonTransparentBack@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__BitMapOnlyButtonTransparentBack::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls__BitMapOnlyButtonTransparentBack___scalar_deleting_destructor_
          (BitMapOnlyButtonTransparentBack *self,uint param_1)

{
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x220);
  }
  return self;
}

// ==========================================================================
// UIControls__BitMapOnlyButtonTransparentBack__PaintBackground
// Address: 180076000   Size: 74 bytes
// Mangled: ?PaintBackground@BitMapOnlyButtonTransparentBack@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl
   UIControls__BitMapOnlyButtonTransparentBack__PaintBackground(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__BitMapOnlyButtonTransparentBack__PaintBackground
          (BitMapOnlyButtonTransparentBack *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           ATL__CWindow__GetParent
                     ((CWindow *)
                      ((-(ulonglong)(&self->field_0x220 != (undefined8 *)0x0) & (ulonglong)self) + 8
                      ));
  TransparentBackControlBase__UIControls_BitMapOnlyButtonTransparentBack__PaintBackground
            ((TransparentBackControlBase__UIControls_BitMapOnlyButtonTransparentBack *)
             &self->field_0x220,(HWND__ *)*puVar1,param_1);
  return;
}

