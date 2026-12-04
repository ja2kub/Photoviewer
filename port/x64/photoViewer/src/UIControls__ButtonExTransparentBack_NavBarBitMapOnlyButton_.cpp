// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__ButtonExTransparentBack<NavBarBitMapOnlyButton>
#include "../types.h"

// ==========================================================================
// UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__PaintBackground
// Address: 1800221c0   Size: 715 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl UIControls__ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::PaintBackground(class Gdiplus__Graphics & __ptr64,unsigned long,struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__PaintBackground
          (ButtonExTransparentBack__NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  undefined8 *puVar1;
  HDC hdc;
  int iVar2;
  HWND hWndTo;
  LRESULT LVar3;
  ulonglong uVar4;
  undefined1 auStack_e8[32];
  tagPOINT local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  HDC local_b0;
  Matrix local_a8;
  tagPOINT local_98;
  int local_90;
  int local_8c;
  XFORM local_88;
  XFORM local_70;
  tagXFORM local_58;
  XFORM local_40;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_e8;
  uVar4 = -(ulonglong)
           (self != (ButtonExTransparentBack__NavBarBitMapOnlyButton *)0xfffffffffffffdd7) &
          (ulonglong)self;
  hWndTo = GetParent(*(HWND *)(uVar4 + 8));
  local_c8.x = 0;
  local_c8.y = 0;
  MapWindowPoints(*(HWND *)(uVar4 + 8),hWndTo,&local_c8,1);
  int clipRect[4] = {0, 0, 0, 0};
  iVar2 = GdipGetClipBoundsI(*(undefined8 *)param_1->pad_0x0, clipRect);
  puVar1 = &param_1->field_0x8;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  tagRECT mapRect;
  mapRect.left = clipRect[0];
  mapRect.top = clipRect[1];
  mapRect.right = clipRect[0] + clipRect[2];
  mapRect.bottom = clipRect[1] + clipRect[3];
  MapWindowPoints(*(HWND *)(uVar4 + 8),hWndTo,(LPPOINT)&mapRect,2);
  iVar2 = ((int (*)(void*, float, float, int))(void*)GdipTranslateWorldTransform)(
            *(void **)param_1->pad_0x0, (float)(-local_c8.x), (float)(-local_c8.y), 0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  LVar3 = SendMessageW(hWndTo,0x8078,(WPARAM)param_1,(LPARAM)&mapRect);
  iVar2 = ((int (*)(void*, float, float, int))(void*)GdipTranslateWorldTransform)(
            *(void **)param_1->pad_0x0, (float)local_c8.x, (float)local_c8.y, 0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  if (LVar3 == 0) {
    Gdiplus__Matrix__Matrix(&local_a8);
    Gdiplus__Graphics__GetTransform(param_1,&local_a8);
    Gdiplus__Matrix__GetElements(&local_a8,&local_40.eM11);
    local_b0 = (HDC)0x0;
    local_88.eM11 = local_40.eM11;
    local_88.eM12 = local_40.eM12;
    local_88.eM21 = local_40.eM21;
    local_88.eM22 = local_40.eM22;
    local_88.eDx = local_40.eDx;
    local_88.eDy = local_40.eDy;
    iVar2 = GdipGetDC(*(undefined8 *)param_1->pad_0x0,&local_b0);
    hdc = local_b0;
    if (iVar2 != 0) {
      *(int *)puVar1 = iVar2;
    }
    SetGraphicsMode(local_b0,2);
    local_58.eM11 = 0.0;
    local_58.eM12 = 0.0;
    local_58.eM21 = 0.0;
    local_58.eM22 = 0.0;
    local_58.eDx = 0.0;
    local_58.eDy = 0.0;
    GetWorldTransform(hdc,&local_58);
    local_70.eM11 = 1.0;
    local_70.eM12 = 0.0;
    local_70.eM21 = 0.0;
    local_70.eM22 = 1.0;
    local_70.eDx = (FLOAT)-local_c8.x;
    local_70.eDy = (FLOAT)-local_c8.y;
    CombineTransform(&local_70,&local_70,&local_88);
    ModifyWorldTransform(hdc,&local_70,3);
    SendMessageW(hWndTo,0x318,(WPARAM)hdc,4);
    SetWorldTransform(hdc,&local_58);
    if ((hdc != (HDC)0x0) && (param_1 != (Graphics *)0x0)) {
      iVar2 = GdipReleaseDC(*(undefined8 *)param_1->pad_0x0,hdc);
      if (iVar2 != 0) {
        *(int *)&param_1->field_0x8 = iVar2;
      }
    }
    GdipDeleteMatrix(*(void **)(local_a8.pad_0x0));
  }
  return;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__~ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 180033f60   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl UIControls__ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::ButtonExTransparentBack__class_NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack__class_NavBarBitMapOnlyButton(void) __ptr64 */

void __thiscall
UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack__NavBarBitMapOnlyButton
          (ButtonExTransparentBack__NavBarBitMapOnlyButton *self)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined ***)self->pad_0x0 =
       &UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &BitMapOnlyButtonTransparentBack___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &ButtonEx___vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(self->field_0x1f0);
  UIBase__FadeAnimateContext__Free((FadeAnimateContext *)&self->field_0x108);
  UIBase__DibSection__Free((DibSection *)&self->field_0x1a0);
  UIBase__DibSection__Free((DibSection *)&self->field_0x158);
  UIBase__DibSection__Free((DibSection *)&self->field_0x110);
  puVar3 = (undefined8 *)(self->field_0xf8 + -0x18);
  LOCK();
  piVar1 = (int *)(self->field_0xf8 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(*(longlong *)*puVar3 + 8))((void *)(*puVar3));
  }
  if ((Font *)self->field_0xe8 != (Font *)0x0) {
    Gdiplus__Font___scalar_deleting_destructor_((Font *)self->field_0xe8,(uint)puVar3);
    self->field_0xe8 = 0;
  }
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0xd8);
  puVar3 = (undefined8 *)self->field_0xc0;
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
    self->field_0xc0 = 0;
  }
  GdiplusShutdown(self->field_0xa0);
  self->field_0x60 = &UIBase__WantWmMouseLeave___vftable_;
  self->field_0x48 = &UIBase__ShowFocusSetter___vftable_;
  if (self->field_0x78 != 0) {
    *(undefined8 *)(self->field_0x78 + 0x50) = 0;
    (**(code **)(*(longlong *)self->field_0x78 + 0x10))(self->field_0x78);
    self->field_0x78 = 0;
  }
  if ((int *)self->field_0x28 != (int *)0x0) {
    AtlThunk_FreeData((int *)self->field_0x28);
  }
  return;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 180075670   Size: 69 bytes
// Mangled: ??0?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls__ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::ButtonExTransparentBack__class_NavBarBitMapOnlyButton(void) __ptr64 */

ButtonExTransparentBack__NavBarBitMapOnlyButton * __thiscall
UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__ButtonExTransparentBack__NavBarBitMapOnlyButton
          (ButtonExTransparentBack__NavBarBitMapOnlyButton *self)

{
  BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)self);
  *(undefined1 *)&self->field_0x220 = 0;
  *(undefined ***)self->pad_0x0 =
       &UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &UIControls_ButtonExTransparentBack_NavBarBitMapOnlyButton___vftable__for__UIBase__WantWmMouseLeave__;
  self->pad_0x80[0x11] = 1;
  return self;
}

// ==========================================================================
// UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__GhidraQ_vector_deleting_destructor
// Address: 1800756c0   Size: 52 bytes
// Mangled: ??_E?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton___vector_deleting_destructor_
          (ButtonExTransparentBack__NavBarBitMapOnlyButton *self,uint param_1)

{
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x230);
  }
  return self;
}

