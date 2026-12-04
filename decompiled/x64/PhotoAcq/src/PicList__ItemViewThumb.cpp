// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewThumb
#include "../types.h"

// ==========================================================================
// PicList::ItemViewThumb::`vector_deleting_destructor'`adjustor{8}'
// Address: 180047070   Size: 9 bytes
// Mangled: ??_EItemViewThumb@PicList@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PicList::ItemViewThumb::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
PicList::ItemViewThumb::_vector_deleting_destructor__adjustor_8__(ItemViewThumb *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = PhotoPickerItemView::_scalar_deleting_destructor_
                     ((PhotoPickerItemView *)&this[-1].field_0xb0,param_1);
  return pvVar1;
}

// ==========================================================================
// PicList::ItemViewThumb::ItemViewThumb
// Address: 1800788ac   Size: 306 bytes
// Mangled: ??0ItemViewThumb@PicList@@QEAA@AEBUItemViewDef@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl PicList::ItemViewThumb::ItemViewThumb(struct PicList::ItemViewDef const &
   __ptr64) __ptr64 */

ItemViewThumb * __thiscall
PicList::ItemViewThumb::ItemViewThumb(ItemViewThumb *this,ItemViewDef *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = *(undefined8 **)param_1;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 = &ItemViewBase::_vftable__for__PicList__IItemView__;
  this->field_0x8 = &ItemViewBase::_vftable__for__Base__RefCountBase__;
  this->field_0x18 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IItemView__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  *(undefined4 *)&this->field_0x20 = 2;
  *(undefined1 *)((longlong)&this->field_0x20 + 4) = 0;
  this->field_0x28 = &Colors::_vftable_;
  uVar3 = `anonymous_namespace'::GetUseSystemColors();
  *(char *)&this->field_0x30 = (char)uVar3;
  *(undefined4 *)&this->field_0x38 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((longlong)&this->field_0x38 + 4) = *(undefined4 *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == -1) {
    iVar4 = *(uint *)(param_1 + 0x24) / 0x32 + 2;
  }
  *(int *)&this->field_0x40 = iVar4;
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 == -1) {
    iVar4 = *(uint *)(param_1 + 0x28) / 0x32 + 2;
  }
  *(int *)((longlong)&this->field_0x40 + 4) = iVar4;
  *(undefined4 *)&this->field_0x48 = *(undefined4 *)(param_1 + 0x20);
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  uVar5 = *(uint *)&this->field_0x38;
  if (*(uint *)&this->field_0x38 <= *(uint *)((longlong)&this->field_0x38 + 4)) {
    uVar5 = *(uint *)((longlong)&this->field_0x38 + 4);
  }
  *(uint *)&this->field_0x70 = uVar5;
  GdipUtil::ShadowPainter::ShadowPainter
            ((ShadowPainter *)&this->field_0x78,(int)(uVar5 + 10) / 0x14,100.0,0x60000000);
  ItemViewFieldData::ItemViewFieldData
            ((ItemViewFieldData *)&this->field_0xa8,(ItemViewFieldDefinition *)(param_1 + 8));
  uVar2 = CheckboxViewType::GetCheckBoxMode();
  *(undefined4 *)&this->field_0x20 = uVar2;
  return this;
}

// ==========================================================================
// PicList::ItemViewThumb::~ItemViewThumb
// Address: 180078a38   Size: 112 bytes
// Mangled: ??1ItemViewThumb@PicList@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PicList::ItemViewThumb::~ItemViewThumb(void) __ptr64 */

void __thiscall PicList::ItemViewThumb::~ItemViewThumb(ItemViewThumb *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IItemView__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::CStringData::Release((CStringData *)(this->field_0xb0 + -0x18));
  this->field_0x90 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(this->field_0x98);
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)&this->field_0x50);
  this->field_0x28 = &Colors::_vftable_;
  ItemViewBase::~ItemViewBase((ItemViewBase *)this);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::AdjustThumbnailRect
// Address: 180078b5c   Size: 159 bytes
// Mangled: ?AdjustThumbnailRect@ItemViewThumb@PicList@@AEAAXKAEAUtagRECT@@AEA_N1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PicList::ItemViewThumb::AdjustThumbnailRect(unsigned long,struct tagRECT &
   __ptr64,bool & __ptr64,bool & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::AdjustThumbnailRect
          (ItemViewThumb *this,ulong param_1,tagRECT *param_2,bool *param_3,bool *param_4)

{
  int iVar1;
  int local_res8 [2];
  int local_res18 [4];
  
  GdipUtil::CenterInRect
            (param_2,*(int *)&this->field_0x38,*(int *)((longlong)&this->field_0x38 + 4),param_2);
  local_res18[0] = *(int *)&this->field_0x38;
  local_res8[0] = *(int *)((longlong)&this->field_0x38 + 4);
  (**(code **)(*(longlong *)this->field_0x18 + 0x48))
            ((longlong *)this->field_0x18,param_1,local_res18,local_res8,param_3,param_4);
  iVar1 = param_2->bottom;
  GdipUtil::FitAspectInRect(param_2,false,local_res18[0],local_res8[0],param_2);
  if (*(char *)((longlong)&this->field_0x20 + 4) != '\0') {
    param_2->top = param_2->top + (iVar1 - param_2->bottom);
    param_2->bottom = iVar1;
  }
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetAccessibilityName
// Address: 180078c50   Size: 157 bytes
// Mangled: ?GetAccessibilityName@ItemViewThumb@PicList@@UEAAXAEBUItemViewInfo@2@AEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PicList::ItemViewThumb::GetAccessibilityName(struct
   PicList::ItemViewInfo const & __ptr64,unsigned short * __ptr64 & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::GetAccessibilityName
          (ItemViewThumb *this,ItemViewInfo *param_1,ushort **param_2)

{
  BSTR pOVar1;
  OLECHAR *psz;
  undefined1 auStack_478 [32];
  undefined4 local_458;
  undefined1 *local_450;
  undefined1 local_438 [16];
  OLECHAR local_428 [512];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_478;
  local_450 = local_438;
  local_428[0] = L'\0';
  local_438[0] = 0;
  local_458 = 0x200;
  (**(code **)(*(longlong *)this->field_0x18 + 0x10))
            ((longlong *)this->field_0x18,*(undefined4 *)(param_1 + 8),
             *(undefined4 *)&this->field_0xa8,local_428);
  psz = local_428;
  if (local_428[0] == L'\0') {
    psz = (OLECHAR *)this->field_0xb0;
  }
  pOVar1 = SysAllocString(psz);
  *param_2 = (ushort *)pOVar1;
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetCheckBoxRect
// Address: 180078db4   Size: 102 bytes
// Mangled: ?GetCheckBoxRect@ItemViewThumb@PicList@@AEAAXPEAUHWND__@@AEBUtagRECT@@PEAU4@2@Z
// ==========================================================================
/* private: void __cdecl PicList::ItemViewThumb::GetCheckBoxRect(struct HWND__ * __ptr64,struct
   tagRECT const & __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::GetCheckBoxRect
          (ItemViewThumb *this,HWND__ *param_1,tagRECT *param_2,tagRECT *param_3,tagRECT *param_4)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  HWND__ local_res8;
  int local_resc;
  
  UIBase::CheckBoxPainter::GetCheckBoxSize((CheckBoxPainter *)&this->field_0x50,&local_res8);
  iVar5 = param_2->top;
  iVar4 = param_2->left + 4;
  param_3->left = iVar4;
  iVar5 = iVar5 + 4;
  param_3->right = iVar4 + local_res8.unused;
  param_3->top = iVar5;
  param_3->bottom = local_resc + iVar5;
  LVar1 = param_3->top;
  LVar2 = param_3->right;
  LVar3 = param_3->bottom;
  param_4->left = param_3->left;
  param_4->top = LVar1;
  param_4->right = LVar2;
  param_4->bottom = LVar3;
                    /* WARNING: Could not recover jumptable at 0x000180078e13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InflateRect(param_4,4,4);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetLayoutInfo
// Address: 180078e70   Size: 194 bytes
// Mangled: ?GetLayoutInfo@ItemViewThumb@PicList@@UEAAXAEAUItemViewLayoutInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PicList::ItemViewThumb::GetLayoutInfo(struct
   PicList::ItemViewLayoutInfo & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::GetLayoutInfo(ItemViewThumb *this,ItemViewLayoutInfo *param_1)

{
  char cVar1;
  bool in_R8B;
  int iVar2;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  cVar1 = *(char *)&this->field_0x30;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
            ((ThumbnailAdornmentPainter *)&this->field_0x70,1,in_R8B,&local_28);
  if (local_28.right < local_28.left) {
    local_28.right = local_28.left;
  }
  if (local_28.bottom < local_28.top) {
    local_28.bottom = local_28.top;
  }
  if (local_28.bottom <= local_28.right) {
    local_28.bottom = local_28.right;
  }
  iVar2 = local_28.bottom + (-(uint)(cVar1 != '\0') & 3) + 1;
  *(int *)param_1 = *(int *)&this->field_0x38 + iVar2 * 2;
  *(int *)(param_1 + 4) = *(int *)((longlong)&this->field_0x38 + 4) + iVar2 * 2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&this->field_0x40;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)&this->field_0x40 + 4);
  *(int *)(param_1 + 0x10) = iVar2;
  *(int *)(param_1 + 0x14) = iVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)&this->field_0x38;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((longlong)&this->field_0x38 + 4);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetScrollTip
// Address: 180078f40   Size: 58 bytes
// Mangled: ?GetScrollTip@ItemViewThumb@PicList@@UEAAXAEBUItemViewInfo@2@PEAGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PicList::ItemViewThumb::GetScrollTip(struct PicList::ItemViewInfo
   const & __ptr64,unsigned short * __ptr64,int) __ptr64 */

void __thiscall
PicList::ItemViewThumb::GetScrollTip
          (ItemViewThumb *this,ItemViewInfo *param_1,ushort *param_2,int param_3)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 0;
  (**(code **)(*(longlong *)this->field_0x18 + 0x10))
            ((longlong *)this->field_0x18,*(undefined4 *)(param_1 + 8),
             *(undefined4 *)&this->field_0x48,param_2,param_3,local_res8);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetThumbBounds
// Address: 180078f90   Size: 35 bytes
// Mangled: ?GetThumbBounds@ItemViewThumb@PicList@@UEAAXAEBUItemViewInfo@2@AEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual void __cdecl PicList::ItemViewThumb::GetThumbBounds(struct PicList::ItemViewInfo
   const & __ptr64,struct tagRECT & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::GetThumbBounds(ItemViewThumb *this,ItemViewInfo *param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  uint dx;
  
  LVar1 = *(LONG *)(param_1 + 0x10);
  LVar2 = *(LONG *)(param_1 + 0x14);
  LVar3 = *(LONG *)(param_1 + 0x18);
  param_2->left = *(LONG *)(param_1 + 0xc);
  param_2->top = LVar1;
  param_2->right = LVar2;
  param_2->bottom = LVar3;
  dx = -(uint)(*(char *)&this->field_0x30 != '\0') & 0xfffffffd;
                    /* WARNING: Could not recover jumptable at 0x000180078fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InflateRect(param_2,dx,dx);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::HitTest
// Address: 180079000   Size: 390 bytes
// Mangled: ?HitTest@ItemViewThumb@PicList@@UEAAKAEBUItemViewInfo@2@UtagPOINT@@PEAKPEAV?$CRgnT@$00@WTL@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual unsigned long __cdecl PicList::ItemViewThumb::HitTest(struct
   PicList::ItemViewInfo const & __ptr64,struct tagPOINT,unsigned long * __ptr64,class WTL::CRgnT<1>
   * __ptr64,struct tagRECT * __ptr64) __ptr64 */

ulong __thiscall
PicList::ItemViewThumb::HitTest
          (ItemViewThumb *this,ItemViewInfo *param_1,tagPOINT param_2,ulong *param_3,
          CRgnT<1> *param_4,tagRECT *param_5)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  BOOL BVar5;
  ulong uVar6;
  HRGN pHVar7;
  undefined1 auStackY_a8 [32];
  HRGN local_78 [2];
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_a8;
  *param_3 = 0;
  LVar1 = *(LONG *)(param_1 + 0xc);
  LVar2 = *(LONG *)(param_1 + 0x10);
  LVar3 = *(LONG *)(param_1 + 0x14);
  LVar4 = *(LONG *)(param_1 + 0x18);
  param_5->left = LVar1;
  param_5->top = LVar2;
  param_5->right = LVar3;
  param_5->bottom = LVar4;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(LVar1,0,&local_48);
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  if (*(int *)&this->field_0x20 != 0) {
    local_68.left = 0;
    local_68.top = 0;
    local_68.right = 0;
    local_68.bottom = 0;
    GetCheckBoxRect(this,*(HWND__ **)param_1,&local_48,&local_68,&local_58);
    BVar5 = PtInRect(&local_58,param_2);
    if (BVar5 != 0) {
      pHVar7 = CreateRectRgnIndirect(&local_58);
      WTL::CRgnT<1>::Attach(param_4,pHVar7);
      return 0xfffffffd;
    }
  }
  local_68.left = local_48.left;
  local_68.top = local_48.top;
  local_68.right = local_48.right;
  local_68.bottom = local_48.bottom;
  if (param_1[0x1d] == (ItemViewInfo)0x0) {
    InflateRect(&local_68,-3,-3);
  }
  BVar5 = PtInRect(&local_68,param_2);
  if (BVar5 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    pHVar7 = CreateRectRgnIndirect(&local_68);
    WTL::CRgnT<1>::Attach(param_4,pHVar7);
    if (*(int *)&this->field_0x20 != 0) {
      local_78[0] = (HRGN)0x0;
      pHVar7 = CreateRectRgnIndirect(&local_58);
      WTL::CRgnT<1>::Attach((CRgnT<1> *)local_78,pHVar7);
      CombineRgn(*(HRGN *)param_4,*(HRGN *)param_4,local_78[0],4);
      WTL::CRgnT<1>::~CRgnT<1>((CRgnT<1> *)local_78);
    }
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintCheckBox
// Address: 180079190   Size: 180 bytes
// Mangled: ?PaintCheckBox@ItemViewThumb@PicList@@IEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUItemViewInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl PicList::ItemViewThumb::PaintCheckBox(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct PicList::ItemViewInfo const & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::PaintCheckBox
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  int iVar1;
  CheckBoxState CVar2;
  bool bVar3;
  undefined1 auStackY_88 [32];
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_88;
  iVar1 = *(int *)&this->field_0x20;
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 1) {
    if (*(int *)(param_3 + 0x20) != -1) goto LAB_1800791d8;
    bVar3 = param_3[0x1d] == (ItemViewInfo)0x0;
  }
  else {
    if (iVar1 != 2) goto LAB_1800791d8;
    bVar3 = *(int *)(param_3 + 0x20) == -1;
  }
  if (bVar3) {
    return;
  }
LAB_1800791d8:
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  GetCheckBoxRect(this,*(HWND__ **)param_3,param_2,&local_58,&local_48);
  if (*(int *)(param_3 + 0x20) == -3) {
    CVar2 = 4 - (param_3[0x1d] != (ItemViewInfo)0x0);
  }
  else {
    CVar2 = (CheckBoxState)(param_3[0x1d] == (ItemViewInfo)0x0);
  }
  UIBase::CheckBoxPainter::PaintCheckBox
            ((CheckBoxPainter *)&this->field_0x50,param_1,*(HWND__ **)param_3,&local_58,CVar2);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintFocus
// Address: 18007924c   Size: 112 bytes
// Mangled: ?PaintFocus@ItemViewThumb@PicList@@IEAAXAEBUItemViewInfo@2@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: void __cdecl PicList::ItemViewThumb::PaintFocus(struct PicList::ItemViewInfo const &
   __ptr64,class Gdiplus::Graphics & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::PaintFocus(ItemViewThumb *this,ItemViewInfo *param_1,Graphics *param_2)

{
  ulong uVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if ((param_1[0x1c] != (ItemViewInfo)0x0) && (*(char *)&this->field_0x30 != '\0')) {
    uVar1 = GdipUtil::GetSysGdiplusColor(8,0xff);
    local_18 = *(int *)(param_1 + 0xc);
    local_14 = *(int *)(param_1 + 0x10);
    local_10 = *(int *)(param_1 + 0x14) - local_18;
    local_c = *(int *)(param_1 + 0x18) - local_14;
    GdipUtil::DrawFocusRect(param_2,(Rect *)&local_18,uVar1,uVar1 & 0xffffff);
  }
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintItem
// Address: 1800792d0   Size: 156 bytes
// Mangled: ?PaintItem@ItemViewThumb@PicList@@UEAAXAEBUItemViewInfo@2@AEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PicList::ItemViewThumb::PaintItem(struct PicList::ItemViewInfo const
   & __ptr64,class Gdiplus::Graphics & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::PaintItem
          (ItemViewThumb *this,ItemViewInfo *param_1,Graphics *param_2,tagRECT *param_3)

{
  undefined1 auStack_78 [48];
  ItemViewThumb *local_48;
  ItemViewInfo *local_40;
  Graphics *local_38;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  local_48 = this;
  local_40 = param_1;
  local_38 = param_2;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(0,param_1,&local_30);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x68))(this,param_2,&local_30,param_1);
  PaintCheckBox(this,param_2,&local_30,param_1);
  PaintFocus(this,param_1,param_2);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintThumbnail
// Address: 180079390   Size: 60 bytes
// Mangled: ?PaintThumbnail@ItemViewThumb@PicList@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUItemViewInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl PicList::ItemViewThumb::PaintThumbnail(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct PicList::ItemViewInfo const & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::PaintThumbnail
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  undefined1 auStackY_58 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_58;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  PaintThumbnailImpl(this,param_1,param_2,param_3,&local_28);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintThumbnailImpl
// Address: 1800793d4   Size: 499 bytes
// Mangled: ?PaintThumbnailImpl@ItemViewThumb@PicList@@AEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUItemViewInfo@2@AEAU5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PicList::ItemViewThumb::PaintThumbnailImpl(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct PicList::ItemViewInfo const & __ptr64,struct
   tagRECT & __ptr64) __ptr64 */

void __thiscall
PicList::ItemViewThumb::PaintThumbnailImpl
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3,
          tagRECT *param_4)

{
  int iVar1;
  longlong *plVar2;
  code *pcVar3;
  LONG LVar4;
  LONG LVar5;
  LONG LVar6;
  BOOL BVar7;
  HWND hWnd;
  uint uVar8;
  bool bVar9;
  bool local_res18 [8];
  bool local_res20 [8];
  bool *pbVar10;
  undefined7 uVar11;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  SetInterpolationModeAndRestore local_68;
  SetSmoothingModeAndRestore local_58;
  SetPixelOffsetModeAndRestore local_48 [2];
  
  local_res18[0] = true;
  local_res20[0] = true;
  LVar4 = param_2->top;
  LVar5 = param_2->right;
  LVar6 = param_2->bottom;
  param_4->left = param_2->left;
  param_4->top = LVar4;
  param_4->right = LVar5;
  param_4->bottom = LVar6;
  pbVar10 = local_res20;
  AdjustThumbnailRect(this,*(ulong *)(param_3 + 8),param_4,local_res18,pbVar10);
  if ((param_4->left < param_4->right) && (param_4->top < param_4->bottom)) {
    iVar1 = *(int *)(param_3 + 0x20);
    hWnd = GetFocus();
    if ((*(HWND *)param_3 == hWnd) || (BVar7 = IsChild(*(HWND *)param_3,hWnd), BVar7 != 0)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    uVar8 = -(uint)(*(char *)&this->field_0x30 != '\0') & 0xfffffffd;
    local_78 = *(int *)(param_3 + 0xc) - uVar8;
    local_74 = *(int *)(param_3 + 0x10) - uVar8;
    local_70 = (*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0xc)) + uVar8 * 2;
    local_6c = (*(int *)(param_3 + 0x18) - *(int *)(param_3 + 0x10)) + uVar8 * 2;
    uVar11 = (undefined7)((ulonglong)pbVar10 >> 8);
    Colors::DrawSelectionTreatment
              ((Colors *)&this->field_0x28,param_1,(Rect *)&local_78,bVar9,(bool)param_3[0x1d],
               (bool)param_3[0x1c],iVar1 != -1);
    GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore(local_48,param_1,1);
    GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(&local_58,param_1,1);
    GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore(&local_68,param_1,5);
    UIBase::ThumbnailAdornmentPainter::PaintAdornment
              ((ThumbnailAdornmentPainter *)&this->field_0x70,param_1,param_4,
               (uint)(local_res18[0] != false),local_res20[0]);
    plVar2 = (longlong *)this->field_0x18;
    pcVar3 = *(code **)(*plVar2 + 0x50);
    uVar8 = GetWindowLongW(*(HWND *)param_3,-0x14);
    (*pcVar3)(plVar2,param_1,param_4,*(undefined4 *)(param_3 + 8),
              CONCAT71(uVar11,(uVar8 >> 0x16 & 1) != 0));
    Gdiplus::Graphics::SetInterpolationMode
              ((Graphics *)local_68.pad_0x0,(InterpolationMode)local_68.field_0x8);
    Gdiplus::Graphics::SetSmoothingMode
              ((Graphics *)local_58.pad_0x0,(SmoothingMode)local_58.field_0x8);
    Gdiplus::Graphics::SetPixelOffsetMode
              ((Graphics *)local_48[0].pad_0x0,(PixelOffsetMode)local_48[0].field_0x8);
  }
  return;
}

