// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>
#include "../types.h"

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::PaintBackground
// Address: 1800221c0   Size: 715 bytes
// Mangled: ?PaintBackground@?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::PaintBackground(class Gdiplus::Graphics & __ptr64,unsigned long,struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::PaintBackground
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this,Graphics *param_1,ulong param_2,
          tagRECT *param_3)

{
  undefined8 *puVar1;
  HDC hdc;
  int iVar2;
  HWND hWndTo;
  LRESULT LVar3;
  ulonglong uVar4;
  undefined1 auStack_e8 [32];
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
           (this != (ButtonExTransparentBack<NavBarBitMapOnlyButton> *)0xfffffffffffffdd7) &
          (ulonglong)this;
  hWndTo = GetParent(*(HWND *)(uVar4 + 8));
  local_c8.x = 0;
  local_c8.y = 0;
  MapWindowPoints(*(HWND *)(uVar4 + 8),hWndTo,&local_c8,1);
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  iVar2 = GdipGetClipBoundsI(*(undefined8 *)param_1->pad_0x0,&local_c0);
  puVar1 = &param_1->field_0x8;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  local_98.x = local_c0;
  local_90 = local_c0 + local_b8;
  local_8c = local_b4 + local_bc;
  local_98.y = local_bc;
  MapWindowPoints(*(HWND *)(uVar4 + 8),hWndTo,&local_98,2);
  iVar2 = GdipTranslateWorldTransform(*(undefined8 *)param_1->pad_0x0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  LVar3 = SendMessageW(hWndTo,0x8078,(WPARAM)param_1,(LPARAM)&local_98);
  iVar2 = GdipTranslateWorldTransform(*(undefined8 *)param_1->pad_0x0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  if (LVar3 == 0) {
    Gdiplus::Matrix::Matrix(&local_a8);
    Gdiplus::Graphics::GetTransform(param_1,&local_a8);
    Gdiplus::Matrix::GetElements(&local_a8,&local_40.eM11);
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
    GdipDeleteMatrix(local_a8.pad_0x0);
  }
  return;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::~ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 180033f60   Size: 5 bytes
// Mangled: ??1?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::~ButtonExTransparentBack<class NavBarBitMapOnlyButton>(void) __ptr64 */

void __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
~ButtonExTransparentBack<NavBarBitMapOnlyButton>
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined ***)this->pad_0x0 =
       &ButtonEx::
        _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &BitMapOnlyButtonTransparentBack::_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &ButtonEx::_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(this->field_0x1f0);
  UIBase::FadeAnimateContext::Free((FadeAnimateContext *)&this->field_0x108);
  UIBase::DibSection::Free((DibSection *)&this->field_0x1a0);
  UIBase::DibSection::Free((DibSection *)&this->field_0x158);
  UIBase::DibSection::Free((DibSection *)&this->field_0x110);
  puVar3 = (undefined8 *)(this->field_0xf8 + -0x18);
  LOCK();
  piVar1 = (int *)(this->field_0xf8 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(*(longlong *)*puVar3 + 8))();
  }
  if ((Font *)this->field_0xe8 != (Font *)0x0) {
    Gdiplus::Font::_scalar_deleting_destructor_((Font *)this->field_0xe8,(uint)puVar3);
    this->field_0xe8 = 0;
  }
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0xd8);
  puVar3 = (undefined8 *)this->field_0xc0;
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
    this->field_0xc0 = 0;
  }
  GdiplusShutdown(this->field_0xa0);
  this->field_0x60 = &UIBase::WantWmMouseLeave::_vftable_;
  this->field_0x48 = &UIBase::ShowFocusSetter::_vftable_;
  if (this->field_0x78 != 0) {
    *(undefined8 *)(this->field_0x78 + 0x50) = 0;
    (**(code **)(*(longlong *)this->field_0x78 + 0x10))();
    this->field_0x78 = 0;
  }
  if ((int *)this->field_0x28 != (int *)0x0) {
    AtlThunk_FreeData((int *)this->field_0x28);
  }
  return;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::ButtonExTransparentBack<NavBarBitMapOnlyButton>
// Address: 180075670   Size: 69 bytes
// Mangled: ??0?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::ButtonExTransparentBack<class NavBarBitMapOnlyButton>(void) __ptr64 */

ButtonExTransparentBack<NavBarBitMapOnlyButton> * __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
ButtonExTransparentBack<NavBarBitMapOnlyButton>
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this)

{
  BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)this);
  *(undefined1 *)&this->field_0x220 = 0;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  this->pad_0x80[0x11] = 1;
  return this;
}

// ==========================================================================
// UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::`vector_deleting_destructor'
// Address: 1800756c0   Size: 52 bytes
// Mangled: ??_E?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::ButtonExTransparentBack<class
   NavBarBitMapOnlyButton>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::_vector_deleting_destructor_
          (ButtonExTransparentBack<NavBarBitMapOnlyButton> *this,uint param_1)

{
  ButtonEx::~ButtonEx((ButtonEx *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x230);
  }
  return this;
}

