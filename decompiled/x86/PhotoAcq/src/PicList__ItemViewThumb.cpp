// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewThumb
#include "../types.h"

// ==========================================================================
// PicList::ItemViewThumb::`vector_deleting_destructor'
// Address: 1004e609   Size: 39 bytes
// Mangled: ??_EItemViewThumb@PicList@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PicList::ItemViewThumb::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PicList::ItemViewThumb::_vector_deleting_destructor_(ItemViewThumb *this,uint param_1)

{
  ~ItemViewThumb(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x88);
  }
  return this;
}

// ==========================================================================
// PicList::ItemViewThumb::ItemViewThumb
// Address: 10076afe   Size: 354 bytes
// Mangled: ??0ItemViewThumb@PicList@@QAE@ABUItemViewDef@1@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: __thiscall PicList::ItemViewThumb::ItemViewThumb(struct PicList::ItemViewDef const &) */

ItemViewThumb * __thiscall
PicList::ItemViewThumb::ItemViewThumb(ItemViewThumb *this,ItemViewDef *param_1)

{
  ItemData *pIVar1;
  code *pcVar2;
  ItemViewDef *pIVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  LSTATUS LVar7;
  SHELLSTATEA *pSVar8;
  uint in_stack_ffffffb0;
  ItemViewThumb *local_3c;
  ItemViewDef *local_38;
  SHELLSTATEA local_34;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x10076b0a;
  local_38 = param_1;
  pIVar1 = *(ItemData **)param_1;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ItemViewBase::_vftable__for__PicList__IItemView__;
  *(undefined ***)(this->pad_0x0 + 4) = &ItemViewBase::_vftable__for__Base__RefCountBase__;
  *(ItemData **)((int)&this->field_0x8 + 4) = pIVar1;
  local_3c = this;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = (code *)**(undefined4 **)pIVar1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,in_stack_ffffffb0);
    (*pcVar2)();
  }
  pIVar3 = local_38;
  local_8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IItemView__;
  *(undefined ***)(this->pad_0x0 + 4) = &PhotoPickerItemView::_vftable__for__Base__RefCountBase__;
  *(undefined4 *)&this->field_0x10 = 2;
  *(undefined1 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined ***)&this->field_0x18 = &Base::RefCountBase::_vftable_;
  uVar4 = `anonymous_namespace'::GetUseSystemColors();
  *(char *)((int)&this->field_0x18 + 4) = (char)uVar4;
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(pIVar3 + 0x18);
  *(undefined4 *)((int)&this->field_0x20 + 4) = *(undefined4 *)(pIVar3 + 0x1c);
  iVar5 = *(int *)(pIVar3 + 0x20);
  if (iVar5 == -1) {
    iVar5 = *(uint *)(pIVar3 + 0x18) / 0x32 + 2;
  }
  *(int *)&this->field_0x28 = iVar5;
  iVar5 = *(int *)(pIVar3 + 0x24);
  if (iVar5 == -1) {
    iVar5 = *(uint *)(pIVar3 + 0x1c) / 0x32 + 2;
  }
  *(int *)((int)&this->field_0x28 + 4) = iVar5;
  *(undefined4 *)&this->field_0x30 = *(undefined4 *)(pIVar3 + 0x14);
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  uVar6 = *(uint *)&this->field_0x20;
  if (*(uint *)&this->field_0x20 <= *(uint *)((int)&this->field_0x20 + 4)) {
    uVar6 = *(uint *)((int)&this->field_0x20 + 4);
  }
  UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&this->field_0x48,uVar6);
  local_3c = (ItemViewThumb *)&this->field_0x78;
  Base::String::String((String *)&this->field_0x80);
  local_8 = CONCAT31(local_8._1_3_,4);
  ItemViewFieldData::operator=
            ((ItemViewFieldData *)&this->field_0x78,(ItemViewFieldDefinition *)(local_38 + 4));
  local_3c = (ItemViewThumb *)0x4;
  local_38 = (ItemViewDef *)0x0;
  LVar7 = SHRegGetValueW((HKEY)0x80000001,L"Software\\Microsoft\\Windows Photo Viewer\\Library",
                         L"SmartCheckbox",0x10,(DWORD *)0x0,&local_38,(DWORD *)&local_3c);
  if (LVar7 == 0) {
    uVar4 = 2;
    if (local_38 == (ItemViewDef *)0x0) {
      uVar4 = 0;
    }
  }
  else {
    pSVar8 = &local_34;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pSVar8 = 0;
      pSVar8 = (SHELLSTATEA *)&pSVar8->dwWin95Unused;
    }
    SHGetSetSettings(&local_34,0x800000,0);
    uVar4 = 2;
    if (local_34.fAutoCheckSelect != 0) {
      uVar4 = 1;
    }
  }
  *(undefined4 *)&this->field_0x10 = uVar4;
  return this;
}

// ==========================================================================
// PicList::ItemViewThumb::~ItemViewThumb
// Address: 10076c66   Size: 71 bytes
// Mangled: ??1ItemViewThumb@PicList@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PicList::ItemViewThumb::~ItemViewThumb(void) */

void __thiscall PicList::ItemViewThumb::~ItemViewThumb(ItemViewThumb *this)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)&this->field_0x80;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IItemView__;
  *(undefined ***)(this->pad_0x0 + 4) = &PhotoPickerItemView::_vftable__for__Base__RefCountBase__;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  uVar2 = *(undefined4 *)((int)&this->field_0x68 + 4);
  *(undefined ***)&this->field_0x68 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(uVar2);
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)((int)&this->field_0x30 + 4));
  *(undefined ***)&this->field_0x18 = &Base::RefCountBase::_vftable_;
  ItemViewBase::~ItemViewBase((ItemViewBase *)this);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetLayoutInfo
// Address: 10076cc0   Size: 187 bytes
// Mangled: ?GetLayoutInfo@ItemViewThumb@PicList@@UAGXAAUItemViewLayoutInfo@2@@Z
// ==========================================================================
/* public: virtual void __stdcall PicList::ItemViewThumb::GetLayoutInfo(struct
   PicList::ItemViewLayoutInfo &) */

void PicList::ItemViewThumb::GetLayoutInfo(ItemViewThumb *this,ItemViewLayoutInfo *param_2)

{
  char cVar1;
  LONG LVar2;
  bool in_CL;
  int iVar3;
  int iVar4;
  ItemViewThumb *local_24;
  ItemViewLayoutInfo *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_24;
  local_20 = param_2;
  local_24 = this;
  cVar1 = *(char *)((int)&this->field_0x18 + 4);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  UIBase::ThumbnailAdornmentPainter::GetAdornmentEdges
            ((ThumbnailAdornmentPainter *)&this->field_0x48,1,in_CL,&local_1c);
  LVar2 = local_1c.bottom;
  if (local_1c.bottom < local_1c.top) {
    LVar2 = local_1c.top;
  }
  iVar3 = local_1c.right;
  if (local_1c.right < local_1c.left) {
    iVar3 = local_1c.left;
  }
  if (iVar3 < LVar2) {
    iVar3 = LVar2;
  }
  iVar4 = 1;
  if (cVar1 != '\0') {
    iVar4 = 4;
  }
  iVar3 = iVar3 + iVar4;
  *(int *)local_20 = *(int *)&this->field_0x20 + iVar3 * 2;
  *(int *)(local_20 + 4) = *(int *)((int)&this->field_0x20 + 4) + iVar3 * 2;
  *(int *)(local_20 + 8) = *(int *)&this->field_0x28;
  *(int *)(local_20 + 0xc) = *(int *)((int)&this->field_0x28 + 4);
  *(int *)(local_20 + 0x10) = iVar3;
  *(int *)(local_20 + 0x14) = iVar3;
  *(int *)(local_20 + 0x18) = *(int *)&this->field_0x20;
  *(int *)(local_20 + 0x1c) = *(int *)((int)&this->field_0x20 + 4);
  __security_check_cookie(local_c ^ (uint)&local_24);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetCheckBoxRect
// Address: 10076d81   Size: 88 bytes
// Mangled: ?GetCheckBoxRect@ItemViewThumb@PicList@@AAEXPAUHWND__@@ABUtagRECT@@PAU4@2@Z
// ==========================================================================
/* private: void __thiscall PicList::ItemViewThumb::GetCheckBoxRect(struct HWND__ *,struct tagRECT
   const &,struct tagRECT *,struct tagRECT *) */

void __thiscall
PicList::ItemViewThumb::GetCheckBoxRect
          (ItemViewThumb *this,HWND__ *param_1,tagRECT *param_2,tagRECT *param_3,tagRECT *param_4)

{
  int iVar1;
  int iVar2;
  HWND__ local_c;
  ItemViewThumb *local_8;
  
  local_c.unused = (int)this;
  local_8 = this;
  UIBase::CheckBoxPainter::GetCheckBoxSize((CheckBoxPainter *)((int)&this->field_0x30 + 4),&local_c)
  ;
  iVar1 = param_2->top;
  iVar2 = param_2->left + 4;
  param_3->left = iVar2;
  param_3->right = local_c.unused + iVar2;
  iVar1 = iVar1 + 4;
  param_3->top = iVar1;
  param_3->bottom = (LONG)(local_8->pad_0x0 + iVar1);
  param_4->left = param_3->left;
  param_4->top = param_3->top;
  param_4->right = param_3->right;
  param_4->bottom = param_3->bottom;
  InflateRect(param_4,4,4);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::HitTest
// Address: 10076de0   Size: 377 bytes
// Mangled: ?HitTest@ItemViewThumb@PicList@@UAGKABUItemViewInfo@2@UtagPOINT@@PAKPAV?$CRgnT@$00@WTL@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual unsigned long __stdcall PicList::ItemViewThumb::HitTest(struct
   PicList::ItemViewInfo const &,struct tagPOINT,unsigned long *,class WTL::CRgnT<1> *,struct
   tagRECT *) */

ulong PicList::ItemViewThumb::HitTest
                (ItemViewThumb *this,ItemViewInfo *param_2,tagPOINT param_3,ulong *param_4,
                CRgnT<1> *param_5,tagRECT *param_6)

{
  code *pcVar1;
  BOOL BVar2;
  HRGN pHVar3;
  ulong uVar4;
  undefined4 *unaff_EBX;
  ItemViewThumb *unaff_ESI;
  tagRECT local_44;
  tagRECT tStack_34;
  tagRECT tStack_24;
  uint uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_44;
  *param_4 = 0;
  local_44.left = (LONG)this;
  param_6->left = *(LONG *)(param_2 + 8);
  local_44.top = (LONG)param_2;
  param_6->top = *(LONG *)(param_2 + 0xc);
  param_6->right = *(LONG *)(param_2 + 0x10);
  param_6->bottom = *(LONG *)(param_2 + 0x14);
  tStack_24.right = 0;
  tStack_24.bottom = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x30);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_2,(uint)&tStack_24.right);
  (*pcVar1)();
  tStack_34.left = 0;
  tStack_34.top = 0;
  tStack_34.right = 0;
  tStack_34.bottom = 0;
  if (*(int *)&unaff_ESI->field_0x10 != 0) {
    local_44.left = 0;
    local_44.top = 0;
    local_44.right = 0;
    local_44.bottom = 0;
    GetCheckBoxRect(unaff_ESI,(HWND__ *)*unaff_EBX,&tStack_24,&local_44,&tStack_34);
    BVar2 = PtInRect(&tStack_34,param_3);
    if (BVar2 != 0) {
      pHVar3 = CreateRectRgnIndirect(&tStack_34);
      if ((*(int *)param_5 != 0) && (*(HRGN *)param_5 != pHVar3)) {
        DeleteObject(*(HGDIOBJ *)param_5);
      }
      *(HRGN *)param_5 = pHVar3;
      goto LAB_10076f45;
    }
  }
  local_44.left = tStack_24.left;
  local_44.top = tStack_24.top;
  local_44.right = tStack_24.right;
  local_44.bottom = tStack_24.bottom;
  if (*(char *)((int)unaff_EBX + 0x19) == '\0') {
    InflateRect(&local_44,-3,-3);
  }
  BVar2 = PtInRect(&local_44,param_3);
  if (BVar2 != 0) {
    pHVar3 = CreateRectRgnIndirect(&local_44);
    if ((*(int *)param_5 != 0) && (*(HRGN *)param_5 != pHVar3)) {
      DeleteObject(*(HGDIOBJ *)param_5);
    }
    *(HRGN *)param_5 = pHVar3;
    if (*(int *)&unaff_ESI->field_0x10 != 0) {
      pHVar3 = CreateRectRgnIndirect(&tStack_34);
      CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,pHVar3,4);
      if (pHVar3 != (HRGN)0x0) {
        DeleteObject(pHVar3);
      }
    }
  }
LAB_10076f45:
  uVar4 = __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x4cU);
  return uVar4;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintItem
// Address: 10076f60   Size: 104 bytes
// Mangled: ?PaintItem@ItemViewThumb@PicList@@UAGXABUItemViewInfo@2@AAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: virtual void __stdcall PicList::ItemViewThumb::PaintItem(struct PicList::ItemViewInfo
   const &,class Gdiplus::Graphics &,struct tagRECT const &) */

void PicList::ItemViewThumb::PaintItem(ItemViewInfo *param_1,Graphics *param_2,tagRECT *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_8 = 0x10076f6c;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x30);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_2,(uint)&local_28);
  (*pcVar1)();
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x34);
  puVar2 = &local_28;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_3,(uint)puVar2);
  (*pcVar1)(param_3,puVar2,param_2);
  FUN_10076fd7();
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetScrollTip
// Address: 10077000   Size: 56 bytes
// Mangled: ?GetScrollTip@ItemViewThumb@PicList@@UAGXABUItemViewInfo@2@PAGH@Z
// ==========================================================================
/* public: virtual void __stdcall PicList::ItemViewThumb::GetScrollTip(struct PicList::ItemViewInfo
   const &,unsigned short *,int) */

void PicList::ItemViewThumb::GetScrollTip
               (ItemViewThumb *this,ItemViewInfo *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  uint3 in_ECX;
  ItemData *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_8;
  
  iVar5 = (int)&uStack_8 + 3;
  pIVar2 = *(ItemData **)((int)&this->field_0x8 + 4);
  uStack_8 = (uint)in_ECX;
  uVar4 = *(undefined4 *)&this->field_0x30;
  iVar1 = *(int *)pIVar2;
  uVar3 = *(uint *)(param_2 + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar2,uVar3);
  (**(code **)(iVar1 + 8))(pIVar2,uVar3,uVar4,param_3,param_4,iVar5);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetAccessibilityName
// Address: 10077040   Size: 139 bytes
// Mangled: ?GetAccessibilityName@ItemViewThumb@PicList@@UAGXABUItemViewInfo@2@AAPAG@Z
// ==========================================================================
/* public: virtual void __stdcall PicList::ItemViewThumb::GetAccessibilityName(struct
   PicList::ItemViewInfo const &,unsigned short * &) */

void PicList::ItemViewThumb::GetAccessibilityName
               (ItemViewThumb *this,ItemViewInfo *param_2,ushort **param_3)

{
  int iVar1;
  OLECHAR *pOVar2;
  BSTR pOVar3;
  ItemData *pIVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_409;
  OLECHAR local_408 [512];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_408 + 0x202);
  puVar8 = &local_409;
  uVar7 = 0x200;
  local_408[0] = L'\0';
  pOVar2 = local_408;
  local_409 = 0;
  pIVar4 = *(ItemData **)((int)&this->field_0x8 + 4);
  uVar6 = *(undefined4 *)&this->field_0x78;
  iVar1 = *(int *)pIVar4;
  uVar5 = *(uint *)(param_2 + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,uVar5);
  (**(code **)(iVar1 + 8))(pIVar4,uVar5,uVar6,pOVar2,uVar7,puVar8);
  pOVar2 = local_408;
  if (local_408[0] == L'\0') {
    pOVar2 = *(OLECHAR **)&this->field_0x80;
  }
  pOVar3 = SysAllocString(pOVar2);
  *param_3 = (ushort *)pOVar3;
  __security_check_cookie(local_8 ^ (uint)(local_408 + 0x202));
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::GetThumbBounds
// Address: 100770e0   Size: 48 bytes
// Mangled: ?GetThumbBounds@ItemViewThumb@PicList@@UAEXABUItemViewInfo@2@AAUtagRECT@@@Z
// ==========================================================================
/* public: virtual void __thiscall PicList::ItemViewThumb::GetThumbBounds(struct
   PicList::ItemViewInfo const &,struct tagRECT &) */

void __thiscall
PicList::ItemViewThumb::GetThumbBounds(ItemViewThumb *this,ItemViewInfo *param_1,tagRECT *param_2)

{
  int dx;
  
  param_2->left = *(LONG *)(param_1 + 8);
  param_2->top = *(LONG *)(param_1 + 0xc);
  param_2->right = *(LONG *)(param_1 + 0x10);
  param_2->bottom = *(LONG *)(param_1 + 0x14);
  dx = 0;
  if (*(char *)((int)&this->field_0x18 + 4) != '\0') {
    dx = -3;
  }
  InflateRect(param_2,dx,dx);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintFocus
// Address: 10077116   Size: 94 bytes
// Mangled: ?PaintFocus@ItemViewThumb@PicList@@IAEXABUItemViewInfo@2@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: void __thiscall PicList::ItemViewThumb::PaintFocus(struct PicList::ItemViewInfo const
   &,class Gdiplus::Graphics &) */

void __thiscall
PicList::ItemViewThumb::PaintFocus(ItemViewThumb *this,ItemViewInfo *param_1,Graphics *param_2)

{
  Graphics *pGVar1;
  ulong unaff_ESI;
  ulong unaff_EDI;
  
  if ((param_1[0x18] != (ItemViewInfo)0x0) && (*(char *)((int)&this->field_0x18 + 4) != '\0')) {
    pGVar1 = (Graphics *)GdipUtil::GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
    GdipUtil::DrawFocusRect(pGVar1,(Rect *)((uint)pGVar1 & 0xffffff),unaff_EDI,unaff_ESI);
  }
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintThumbnailImpl
// Address: 1007717a   Size: 540 bytes
// Mangled: ?PaintThumbnailImpl@ItemViewThumb@PicList@@AAEXAAVGraphics@Gdiplus@@ABUtagRECT@@ABUItemViewInfo@2@AAU5@@Z
// ==========================================================================
/* private: void __thiscall PicList::ItemViewThumb::PaintThumbnailImpl(class Gdiplus::Graphics
   &,struct tagRECT const &,struct PicList::ItemViewInfo const &,struct tagRECT &) */

void __thiscall
PicList::ItemViewThumb::PaintThumbnailImpl
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3,
          tagRECT *param_4)

{
  LONG *pLVar1;
  code *pcVar2;
  int iVar3;
  ItemViewThumb *pIVar4;
  uint uVar5;
  HWND hWnd;
  BOOL BVar6;
  int iVar7;
  tagRECT *unaff_EDI;
  ItemData *pIVar8;
  undefined4 uVar9;
  tagRECT *ptVar10;
  tagRECT **pptVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 auStack_52 [2];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 local_34 [4];
  undefined4 *local_30;
  tagRECT *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  ItemViewThumb *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094bfb;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_34 + 0x30);
  local_14 = auStack_52 + -0x12;
  ExceptionList = &local_10;
  local_15 = '\x01';
  local_34[0] = 1;
  param_4->left = param_2->left;
  param_4->top = param_2->top;
  param_4->right = param_2->right;
  param_4->bottom = param_2->bottom;
  ptVar10 = *(tagRECT **)(param_3 + 4);
  local_8 = 1;
  local_1c = this;
  GdipUtil::CenterInRect(*(tagRECT **)((int)&this->field_0x20 + 4),(int)param_4,uVar5,unaff_EDI);
  pIVar8 = *(ItemData **)((int)&this->field_0x8 + 4);
  local_2c = *(tagRECT **)&this->field_0x20;
  local_24 = *(undefined4 *)((int)&this->field_0x20 + 4);
  pcVar2 = *(code **)(*(int *)pIVar8 + 0x24);
  puVar14 = local_34;
  pcVar13 = &local_15;
  puVar12 = &local_24;
  pptVar11 = &local_2c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar8,(uint)ptVar10);
  (*pcVar2)(pIVar8,ptVar10,pptVar11,puVar12,pcVar13,puVar14);
  iVar7 = param_4->bottom;
  GdipUtil::FitAspectInRect(local_2c,SUB41(local_24,0),(int)param_4,(int)pIVar8,ptVar10);
  pLVar1 = &param_4->top;
  if (*(char *)((int)&local_1c->field_0x10 + 4) != '\0') {
    iVar3 = param_4->bottom;
    param_4->bottom = iVar7;
    *pLVar1 = (*pLVar1 - iVar3) + iVar7;
  }
  local_8 = local_8 & 0xffffff00;
  if (param_4->right <= param_4->left) {
    ExceptionList = local_10;
    return;
  }
  if (param_4->bottom <= *pLVar1) {
    ExceptionList = local_10;
    return;
  }
  local_24 = CONCAT31(local_24._1_3_,*(int *)(param_3 + 0x1c) != -1);
  hWnd = GetFocus();
  if (*(HWND *)param_3 != hWnd) {
    BVar6 = IsChild(*(HWND *)param_3,hWnd);
    local_2c = (tagRECT *)((uint)local_2c & 0xffffff00);
    if (BVar6 == 0) goto LAB_1007727b;
  }
  local_2c = (tagRECT *)CONCAT31(local_2c._1_3_,1);
LAB_1007727b:
  pIVar4 = local_1c;
  iVar7 = 0;
  if (*(char *)((int)&local_1c->field_0x18 + 4) != '\0') {
    iVar7 = -3;
  }
  local_50 = *(int *)(param_3 + 8) - iVar7;
  local_4c = *(int *)(param_3 + 0xc) - iVar7;
  local_48 = (*(int *)(param_3 + 0x10) - *(int *)(param_3 + 8)) + iVar7 * 2;
  local_44 = (*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0xc)) + iVar7 * 2;
  Colors::DrawSelectionTreatment
            ((Colors *)&local_1c->field_0x18,param_1,(Rect *)&local_50,SUB41(local_2c,0),
             (bool)param_3[0x19],(bool)param_3[0x18],SUB41(local_24,0));
  GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
            ((SetPixelOffsetModeAndRestore *)&local_20,param_1,1);
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_28,param_1,1);
  GdipUtil::SetInterpolationModeAndRestore::SetInterpolationModeAndRestore
            ((SetInterpolationModeAndRestore *)&local_30,param_1,5);
  local_8 = CONCAT31(local_8._1_3_,4);
  UIBase::ThumbnailAdornmentPainter::PaintAdornment
            ((ThumbnailAdornmentPainter *)&pIVar4->field_0x48,param_1,param_4,
             (uint)(local_15 != '\0'),local_34[0]);
  pIVar8 = *(ItemData **)((int)&pIVar4->field_0x8 + 4);
  pcVar2 = *(code **)(*(int *)pIVar8 + 0x28);
  uVar5 = GetWindowLongW(*(HWND *)param_3,-0x14);
  uVar5 = CONCAT31((uint3)(uVar5 >> 0x1e),(char)(uVar5 >> 0x16)) & 0xffffff01;
  uVar9 = *(undefined4 *)(param_3 + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar8,(uint)param_1);
  (*pcVar2)(pIVar8,param_1,param_4,uVar9,uVar5);
  iVar7 = GdipSetInterpolationMode(*local_30,local_2c);
  if (iVar7 != 0) {
    local_30[1] = iVar7;
  }
  iVar7 = GdipSetSmoothingMode(*local_28,local_24);
  if (iVar7 != 0) {
    local_28[1] = iVar7;
  }
  iVar7 = GdipSetPixelOffsetMode(*local_20,local_1c);
  if (iVar7 != 0) {
    local_20[1] = iVar7;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintCheckBox
// Address: 100773ab   Size: 182 bytes
// Mangled: ?PaintCheckBox@ItemViewThumb@PicList@@IAEXAAVGraphics@Gdiplus@@ABUtagRECT@@ABUItemViewInfo@2@@Z
// ==========================================================================
/* protected: void __thiscall PicList::ItemViewThumb::PaintCheckBox(class Gdiplus::Graphics &,struct
   tagRECT const &,struct PicList::ItemViewInfo const &) */

void __thiscall
PicList::ItemViewThumb::PaintCheckBox
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  int iVar1;
  CheckBoxState CVar2;
  bool bVar3;
  undefined1 auStack_34 [4];
  Graphics *local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_34;
  local_30 = param_1;
  iVar1 = *(int *)&this->field_0x10;
  if (iVar1 == 0) goto LAB_1007744d;
  if (iVar1 == 1) {
    if (*(int *)(param_3 + 0x1c) == -1) {
      bVar3 = param_3[0x19] == (ItemViewInfo)0x0;
      goto LAB_100773f5;
    }
  }
  else if (iVar1 == 2) {
    bVar3 = *(int *)(param_3 + 0x1c) == -1;
LAB_100773f5:
    if (bVar3) goto LAB_1007744d;
  }
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetCheckBoxRect(this,*(HWND__ **)param_3,param_2,&local_2c,&local_1c);
  if (*(int *)(param_3 + 0x1c) == -3) {
    CVar2 = (param_3[0x19] == (ItemViewInfo)0x0) + 3;
  }
  else {
    CVar2 = (CheckBoxState)(param_3[0x19] == (ItemViewInfo)0x0);
  }
  UIBase::CheckBoxPainter::PaintCheckBox
            ((CheckBoxPainter *)((int)&this->field_0x30 + 4),local_30,*(HWND__ **)param_3,&local_2c,
             CVar2);
LAB_1007744d:
  __security_check_cookie(local_c ^ (uint)auStack_34);
  return;
}

// ==========================================================================
// PicList::ItemViewThumb::PaintThumbnail
// Address: 10077470   Size: 74 bytes
// Mangled: ?PaintThumbnail@ItemViewThumb@PicList@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@ABUItemViewInfo@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall PicList::ItemViewThumb::PaintThumbnail(class Gdiplus::Graphics
   &,struct tagRECT const &,struct PicList::ItemViewInfo const &) */

void __thiscall
PicList::ItemViewThumb::PaintThumbnail
          (ItemViewThumb *this,Graphics *param_1,tagRECT *param_2,ItemViewInfo *param_3)

{
  undefined1 auStack_20 [4];
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_20;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  PaintThumbnailImpl(this,param_1,param_2,param_3,&local_1c);
  __security_check_cookie(local_c ^ (uint)auStack_20);
  return;
}

