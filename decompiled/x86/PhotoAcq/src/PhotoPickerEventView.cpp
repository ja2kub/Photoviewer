// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventView
#include "../types.h"

// ==========================================================================
// PhotoPickerEventView::PhotoPickerEventView
// Address: 1004a53a   Size: 411 bytes
// Mangled: ??0PhotoPickerEventView@@QAE@PAUIPhotoPickerClientCallback@@PAVPhotoPickerList@@PAUIInPlaceEditNotify@UIControls@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall PhotoPickerEventView::PhotoPickerEventView(struct IPhotoPickerClientCallback
   *,class PhotoPickerList *,struct UIControls::IInPlaceEditNotify *) */

PhotoPickerEventView * __thiscall
PhotoPickerEventView::PhotoPickerEventView
          (PhotoPickerEventView *this,IPhotoPickerClientCallback *param_1,PhotoPickerList *param_2,
          IInPlaceEditNotify *param_3)

{
  String *pSVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  uint in_stack_ffffffc0;
  GdiException local_30 [16];
  String *local_20;
  undefined4 local_1c;
  PhotoPickerEventView *local_18;
  String *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  *(undefined4 *)&this->field_0x8 = 0;
  local_8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IGroupAdornView__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  local_18 = this;
  Base::String::String((String *)((int)&this->field_0x8 + 4));
  PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&this->field_0x10);
  pSVar1 = (String *)((int)&this->field_0x100 + 4);
  *(undefined4 *)(this->pad_0x18 + 0xe4) = 0;
  *(undefined4 *)&this->field_0x100 = 0;
  local_14[0] = pSVar1;
  Base::String::String(pSVar1);
  local_8._0_1_ = 3;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)pSVar1,0x478);
  puVar2 = &this->field_0x108;
  local_14[0] = (String *)puVar2;
  Base::String::String((String *)puVar2);
  local_8._0_1_ = 5;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)puVar2,0x479);
  pSVar1 = (String *)((int)&this->field_0x108 + 4);
  local_14[0] = pSVar1;
  Base::String::String(pSVar1);
  local_8._0_1_ = 7;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)pSVar1,0x477);
  puVar2 = &this->field_0x110;
  local_14[0] = (String *)puVar2;
  Base::String::String((String *)puVar2);
  local_8 = CONCAT31(local_8._1_3_,9);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)puVar2,0x495);
  *(IInPlaceEditNotify **)((int)&this->field_0x110 + 4) = param_3;
  if (param_3 != (IInPlaceEditNotify *)0x0) {
    pcVar3 = (code *)**(undefined4 **)param_3;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_3,in_stack_ffffffc0);
    (*pcVar3)();
  }
  *(PhotoPickerList **)&this->field_0x118 = param_2;
  iVar4 = 0;
  if (param_2 != (PhotoPickerList *)0x0) {
    pcVar3 = (code *)**(undefined4 **)param_2->pad_0x0;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_2,in_stack_ffffffc0);
    (*pcVar3)();
    iVar4 = extraout_ECX;
  }
  *(undefined4 *)((int)&this->field_0x118 + 4) = 0;
  *(undefined4 *)&this->field_0x120 = 0;
  *(undefined4 *)((int)&this->field_0x120 + 4) = 0;
  *(undefined4 *)&this->field_0x128 = 0;
  *(undefined4 *)((int)&this->field_0x128 + 4) = 0;
  *(undefined4 *)&this->field_0x130 = 0;
  *(undefined4 *)((int)&this->field_0x130 + 4) = 0;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x138,iVar4);
  *(IPhotoPickerClientCallback **)&this->field_0x140 = param_1;
  local_14[0] = (String *)0x0;
  iVar4 = GdipCreateFromHWND(0,local_14);
  pSVar1 = local_14[0];
  local_20 = local_14[0];
  local_8 = CONCAT31(local_8._1_3_,0x12);
  local_1c = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(local_30,iVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_30,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  uVar5 = GdipUtil::SmartFontCacheEntry::GetHeight
                    ((SmartFontCacheEntry *)&this->field_0x138,(Graphics *)&local_20);
  *(uint *)((int)&this->field_0x138 + 4) = uVar5;
  GdipDeleteGraphics(pSVar1);
  return this;
}

// ==========================================================================
// PhotoPickerEventView::`vector_deleting_destructor'
// Address: 1004a6dc   Size: 39 bytes
// Mangled: ??_EPhotoPickerEventView@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerEventView::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoPickerEventView::_vector_deleting_destructor_(PhotoPickerEventView *this,uint param_1)

{
  ~PhotoPickerEventView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x144);
  }
  return this;
}

// ==========================================================================
// PhotoPickerEventView::~PhotoPickerEventView
// Address: 1004a709   Size: 166 bytes
// Mangled: ??1PhotoPickerEventView@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerEventView::~PhotoPickerEventView(void) */

void __thiscall PhotoPickerEventView::~PhotoPickerEventView(PhotoPickerEventView *this)

{
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x138);
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)((int)&this->field_0x130 + 4));
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
            ((Ptr<UserInputInfoBase> *)&this->field_0x130);
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
            ((Ptr<UserInputInfoBase> *)((int)&this->field_0x128 + 4));
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)((int)&this->field_0x118 + 4));
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x118);
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)((int)&this->field_0x110 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x110 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x108 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x108 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x100 + 4) + -0x10));
  PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&this->field_0x10);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x8 + 4) + -0x10));
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PhotoPickerEventView::GetSizes
// Address: 1004a7d0   Size: 57 bytes
// Mangled: ?GetSizes@PhotoPickerEventView@@UAGXABUGroupAdornViewInfo@PicList@@KAAK1@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerEventView::GetSizes(struct PicList::GroupAdornViewInfo
   const &,unsigned long,unsigned long &,unsigned long &) */

void PhotoPickerEventView::GetSizes
               (PhotoPickerEventView *this,GroupAdornViewInfo *param_2,ulong param_3,ulong *param_4,
               ulong *param_5)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = *(int *)((int)&this->field_0x138 + 4);
  if (iVar1 < 0x78) {
    iVar1 = 0x78;
  }
  *param_4 = iVar1 + 6;
  uVar2 = 0;
  if ((param_2[0xd] != (GroupAdornViewInfo)0x0) && (*(int *)(param_2 + 0x10) != 0)) {
    uVar2 = 10;
  }
  *param_5 = uVar2;
  return;
}

// ==========================================================================
// PhotoPickerEventView::PaintAdornment
// Address: 1004a810   Size: 612 bytes
// Mangled: ?PaintAdornment@PhotoPickerEventView@@UAGXAAVGraphics@Gdiplus@@ABUtagRECT@@1ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerEventView::PaintAdornment(class Gdiplus::Graphics
   &,struct tagRECT const &,struct tagRECT const &,struct PicList::GroupAdornViewInfo const &) */

void PhotoPickerEventView::PaintAdornment
               (PhotoPickerEventView *this,Graphics *param_2,tagRECT *param_3,tagRECT *param_4,
               GroupAdornViewInfo *param_5)

{
  int iVar1;
  PhotoPickerList *this_00;
  PhotoPickerEventView *this_01;
  Graphics *pGVar2;
  bool bVar3;
  BOOL BVar4;
  uint uVar5;
  CheckBoxState CVar6;
  uchar unaff_SI;
  tagRECT *unaff_EDI;
  CheckBoxState CVar7;
  undefined1 auStack_a4 [4];
  Graphics *local_a0;
  PhotoPickerEventView *local_9c;
  Graphics *local_98;
  ulong local_94;
  tagRECT *local_90;
  tagRECT local_8c;
  tagRECT local_7c;
  tagRECT local_6c;
  tagRECT local_5c;
  tagRECT local_4c;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_a4;
  local_9c = this;
  local_98 = param_2;
  local_90 = param_3;
  GetRects(this,param_3,param_2,param_5,&local_8c,&local_7c,&local_5c,&local_6c,&local_3c,&local_4c,
           &local_2c,&local_1c);
  BVar4 = IsWindow(*(HWND *)((int)&this->field_0x10 + 4));
  CVar6 = 1;
  if (*(int *)(param_5 + 0x20) == -1) {
LAB_1004a89c:
    local_a0 = (Graphics *)((uint)local_a0 & 0xffffff00);
  }
  else {
    local_a0 = (Graphics *)CONCAT31(local_a0._1_3_,1);
    if (BVar4 != 0) goto LAB_1004a89c;
  }
  UIBase::PaintGelcap(local_a0,(tagRECT *)(uint)(byte)param_5[0xc],SUB41(unaff_EDI,0),(bool)unaff_SI
                     );
  local_94 = CONCAT31(local_94._1_3_,param_5[0xd]);
  bVar3 = UIBase::IsHighContrastOn();
  if ((((bVar3) || ((char)local_a0 != '\0')) && ((char)local_a0 != '\0')) ||
     (bVar3 = UIBase::IsHighContrastOn(), bVar3)) {
  }
  GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
  UIBasePrivate::DrawArrow((Graphics *)&local_7c,local_94,unaff_EDI,(bool)unaff_SI);
  if (*(int *)(param_5 + 0x14) == 0) {
    CVar7 = 4;
  }
  else {
    if (*(int *)(param_5 + 0x14) == *(int *)(param_5 + 0x10)) {
      CVar7 = 3;
      CVar6 = 0;
      iVar1 = *(int *)(param_5 + 0x20);
      goto LAB_1004a929;
    }
    CVar6 = 2;
    CVar7 = 5;
  }
  iVar1 = *(int *)(param_5 + 0x20);
LAB_1004a929:
  if (iVar1 == 3) {
    CVar6 = CVar7;
  }
  UIBase::CheckBoxPainter::PaintCheckBox
            ((CheckBoxPainter *)((int)&local_9c->field_0x118 + 4),param_2,*(HWND__ **)(param_5 + 4),
             &local_6c,CVar6);
  BVar4 = IsRectEmpty(&local_5c);
  if (BVar4 == 0) {
    this_00 = *(PhotoPickerList **)&local_9c->field_0x118;
    uVar5 = GetWindowLongW(*(HWND *)(param_5 + 4),-0x14);
    param_2 = local_98;
    PhotoPickerList::DrawEventThumbnail
              (this_00,local_98,&local_5c,*(ulong *)(param_5 + 0x1c),
               (bool)((byte)(uVar5 >> 0x16) & 1));
  }
  this_01 = local_9c;
  PaintDateSection(local_9c,param_2,&local_3c,param_5);
  PaintNameSection(this_01,param_2,&local_4c,param_5);
  PaintAdditionalTagsSection(this_01,param_2,&local_2c,param_5);
  if (param_5[0xd] == (GroupAdornViewInfo)0x0) {
    PaintExpandLink(this_01,param_2,&local_1c,param_5);
  }
  local_8c.left = local_4c.right + 1;
  local_8c.top = local_7c.top;
  local_8c.right = local_7c.left + -3;
  local_8c.bottom = local_7c.bottom;
  GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
  GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
  pGVar2 = local_98;
  PaintDividerLine((PhotoPickerEventView *)(auStack_a4 + -0x10),local_98,&local_8c);
  if ((((char)local_a0 == '\0') && (*(int *)(param_5 + 8) != 0)) &&
     (bVar3 = UIBase::IsHighContrastOn(), !bVar3)) {
    local_8c.left = local_90->left;
    local_8c.top = local_90->top;
    local_8c.right = local_90->right;
    local_8c.bottom = local_8c.top;
    GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
    PaintDividerLine((PhotoPickerEventView *)(auStack_a4 + -0x10),pGVar2,&local_8c);
  }
  __security_check_cookie(local_c ^ (uint)auStack_a4);
  return;
}

// ==========================================================================
// PhotoPickerEventView::HitTest
// Address: 1004aa80   Size: 1374 bytes
// Mangled: ?HitTest@PhotoPickerEventView@@UAGKABUGroupAdornViewInfo@PicList@@ABUtagRECT@@UtagPOINT@@PAKPAV?$CRgnT@$00@WTL@@PAU4@PAGK@Z
// ==========================================================================
/* public: virtual unsigned long __stdcall PhotoPickerEventView::HitTest(struct
   PicList::GroupAdornViewInfo const &,struct tagRECT const &,struct tagPOINT,unsigned long *,class
   WTL::CRgnT<1> *,struct tagRECT *,unsigned short *,unsigned long) */

ulong PhotoPickerEventView::HitTest
                (PhotoPickerEventView *this,GroupAdornViewInfo *param_2,tagRECT *param_3,
                tagPOINT param_4,ulong *param_5,CRgnT<1> *param_6,tagRECT *param_7,ushort *param_8,
                ulong param_9)

{
  ushort *puVar1;
  tagRECT *ptVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  BOOL BVar6;
  HRGN pHVar7;
  uint uVar8;
  CSimpleStringT<unsigned_short,0> *pCVar9;
  ulong uVar10;
  uint *extraout_EDX;
  int iVar11;
  ushort *unaff_EDI;
  undefined1 local_f0 [28];
  GdiException local_d4 [16];
  ushort *local_c4;
  tagRECT *local_c0;
  ulong *local_bc;
  tagRECT *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  ushort *local_ac;
  undefined4 local_a8;
  BOOL local_a4;
  ushort *local_a0;
  PhotoPickerEventView *local_9c;
  GroupAdornViewInfo *local_98;
  ushort *local_94;
  uint *local_90;
  tagRECT *local_8c;
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090f14;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = local_d4 + -0x2c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_98 = param_2;
  local_b8 = param_3;
  local_8c = param_7;
  local_c0 = param_7;
  local_9c = this;
  local_90 = param_5;
  local_bc = param_5;
  local_94 = param_8;
  local_c4 = param_8;
  local_18 = uVar4;
  local_a4 = IsWindow(*(HWND *)((int)&this->field_0x10 + 4));
  local_a8 = 0;
  local_a0 = *(ushort **)(local_98 + 0x10);
  local_ac = *(ushort **)(local_98 + 0x14);
  *param_5 = 0x20;
  iVar5 = GdipCreateFromHWND(*(undefined4 *)(local_98 + 4),&local_a8);
  local_b4 = local_a8;
  local_8._0_1_ = 1;
  local_b0 = 0;
  if (iVar5 != 0) {
    Base::GdiException::GdiException(local_d4,iVar5);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_d4,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  GetRects(this,local_b8,(Graphics *)&local_b4,local_98,&local_28,&local_38,&local_48,&local_58,
           (tagRECT *)local_f0,&local_68,&local_78,&local_88);
  BVar6 = PtInRect(&local_38,param_4);
  if (BVar6 == 0) {
    BVar6 = PtInRect(&local_48,param_4);
    if (BVar6 != 0) {
      pHVar7 = CreateRectRgnIndirect(&local_48);
      *(HRGN *)param_6 = pHVar7;
      iVar5 = 2;
      goto LAB_1004adc1;
    }
    BVar6 = PtInRect(&local_58,param_4);
    if (BVar6 == 0) {
      BVar6 = PtInRect(&local_68,param_4);
      if (BVar6 == 0) {
        BVar6 = PtInRect(&local_78,param_4);
        if (BVar6 == 0) {
          BVar6 = PtInRect(&local_88,param_4);
          if (BVar6 == 0) {
            BVar6 = PtInRect(&local_28,param_4);
            if (BVar6 == 0) {
              GdipDeleteGraphics(local_b4);
              goto LAB_1004aff3;
            }
            pHVar7 = CreateRectRgnIndirect(&local_28);
            *(HRGN *)param_6 = pHVar7;
            pHVar7 = CreateRectRgnIndirect(&local_38);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            pHVar7 = CreateRectRgnIndirect(&local_48);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            pHVar7 = CreateRectRgnIndirect(&local_58);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            pHVar7 = CreateRectRgnIndirect(&local_68);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            pHVar7 = CreateRectRgnIndirect(&local_78);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            pHVar7 = CreateRectRgnIndirect(&local_88);
            CombineRgn(*(HRGN *)param_6,*(HRGN *)param_6,pHVar7,4);
            if (pHVar7 != (HRGN)0x0) {
              DeleteObject(pHVar7);
            }
            iVar5 = 0;
          }
          else {
            pHVar7 = CreateRectRgnIndirect(&local_88);
            *(HRGN *)param_6 = pHVar7;
            iVar5 = 6;
            *local_90 = *local_90 | 0x10;
          }
          goto LAB_1004adc1;
        }
        pHVar7 = CreateRectRgnIndirect(&local_78);
        iVar5 = 5;
      }
      else {
        pHVar7 = CreateRectRgnIndirect(&local_68);
        iVar5 = 4;
      }
      *(HRGN *)param_6 = pHVar7;
      goto LAB_1004adc1;
    }
    pHVar7 = CreateRectRgnIndirect(&local_58);
    *(HRGN *)param_6 = pHVar7;
    local_8c->left = local_28.left;
    iVar5 = 3;
    local_8c->top = local_28.top;
    uVar8 = 4;
    if (local_a0 != local_ac) {
      uVar8 = 2;
    }
    local_8c->right = local_28.right;
    local_8c->bottom = local_28.bottom;
    *local_90 = *local_90 | uVar8;
  }
  else {
    pHVar7 = CreateRectRgnIndirect(&local_38);
    *(HRGN *)param_6 = pHVar7;
    iVar5 = 1;
LAB_1004adc1:
    local_8c->left = local_28.left;
    local_8c->top = local_28.top;
    local_8c->right = local_28.right;
    local_8c->bottom = local_28.bottom;
    bVar3 = DoesElementActAsExpandCollapse(uVar4);
    if (((bVar3) && (local_a4 == 0)) || (iVar5 == 6)) {
      *extraout_EDX = *extraout_EDX | 1;
    }
    else if ((iVar5 == 4) || (iVar5 == 5)) {
      *extraout_EDX = *extraout_EDX | 0x18;
    }
  }
  BVar6 = local_a4;
  if ((local_94 != (ushort *)0x0) && (param_9 != 0)) {
    Base::String::String((String *)&local_8c);
    local_8._0_1_ = 2;
    if (iVar5 == 3) {
      iVar5 = 0x110;
      bVar3 = local_a0 == local_ac;
      iVar11 = 0x10c;
LAB_1004ae55:
      if (!bVar3) {
        iVar5 = iVar11;
      }
      pCVar9 = (CSimpleStringT<unsigned_short,0> *)(local_9c->pad_0x0 + iVar5);
LAB_1004ae5e:
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_8c,pCVar9);
    }
    else {
      bVar3 = DoesElementActAsExpandCollapse(uVar4);
      if ((bVar3) && (BVar6 == 0)) {
        iVar5 = 0x104;
        bVar3 = local_98[0xd] == (GroupAdornViewInfo)0x0;
        iVar11 = 0x108;
        goto LAB_1004ae55;
      }
      if (iVar5 != 4) {
        if (iVar5 == 5) {
          pCVar9 = (CSimpleStringT<unsigned_short,0> *)
                   GetAdditionalTagsString
                             (local_9c,(GroupAdornViewInfo *)&local_94,SUB41(local_98,0));
          local_8._0_1_ = 4;
          ATL::CSimpleStringT<unsigned_short,0>::operator=
                    ((CSimpleStringT<unsigned_short,0> *)&local_8c,pCVar9);
          local_8 = CONCAT31(local_8._1_3_,2);
          ATL::CStringData::Release((CStringData *)(local_94 + -8));
          if (0 < local_8c[-1].top) {
            ATL::CSimpleStringT<unsigned_short,0>::Append
                      ((CSimpleStringT<unsigned_short,0> *)&local_8c,(ushort *)L"\r\n\r\n",4);
          }
          Base::String::String((String *)&local_a0);
          local_8._0_1_ = 5;
          ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_a0,0x499);
          puVar1 = local_a0;
          local_8._0_1_ = 6;
          ATL::CSimpleStringT<unsigned_short,0>::Append
                    ((CSimpleStringT<unsigned_short,0> *)&local_8c,local_a0,*(int *)(local_a0 + -6))
          ;
          goto LAB_1004af73;
        }
        if (iVar5 != 6) goto LAB_1004ae6a;
        pCVar9 = (CSimpleStringT<unsigned_short,0> *)((int)&local_9c->field_0x100 + 4);
        goto LAB_1004ae5e;
      }
      pCVar9 = (CSimpleStringT<unsigned_short,0> *)
               GetEventNameString(local_9c,(GroupAdornViewInfo *)&local_94,SUB41(local_98,0),
                                  (bool *)0x1);
      local_8._0_1_ = 3;
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_8c,pCVar9);
      puVar1 = local_94;
LAB_1004af73:
      ATL::CStringData::Release((CStringData *)(puVar1 + -8));
    }
LAB_1004ae6a:
    ptVar2 = local_8c;
    StringCchCopyW((ushort *)local_8c,uVar4,unaff_EDI);
    ATL::CStringData::Release((CStringData *)(ptVar2 + -1));
  }
  GdipDeleteGraphics(local_b4);
LAB_1004aff3:
  ExceptionList = local_10;
  uVar10 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return uVar10;
}

// ==========================================================================
// PhotoPickerEventView::GetNumAccessibleHeaderElements
// Address: 1004b040   Size: 6 bytes
// Mangled: ?GetNumAccessibleHeaderElements@PhotoPickerEventView@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall
   PhotoPickerEventView::GetNumAccessibleHeaderElements(void) */

ulong PhotoPickerEventView::GetNumAccessibleHeaderElements(PhotoPickerEventView *this)

{
  return 5;
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibleElementIndexFromElementId
// Address: 1004b050   Size: 77 bytes
// Mangled: ?HrGetAccessibleElementIndexFromElementId@PhotoPickerEventView@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   PhotoPickerEventView::HrGetAccessibleElementIndexFromElementId(unsigned long,unsigned long *) */

long PhotoPickerEventView::HrGetAccessibleElementIndexFromElementId(ulong param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong *in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10090f44;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (ulong *)0x0) {
    lVar1 = FUN_1004b0b5();
    return lVar1;
  }
  local_8 = 0;
  uVar2 = AccessibleElementIndexFromElementId(___security_cookie ^ (int)register0x00000010 - 4U);
  *in_stack_0000000c = uVar2;
  lVar1 = FUN_1004b0b5();
  return lVar1;
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibleElementRect
// Address: 1004b0e0   Size: 224 bytes
// Mangled: ?HrGetAccessibleElementRect@PhotoPickerEventView@@UAGJKABUGroupAdornViewInfo@PicList@@ABUtagRECT@@PAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetAccessibleElementRect(unsigned
   long,struct PicList::GroupAdornViewInfo const &,struct tagRECT const &,struct tagRECT *) */

long PhotoPickerEventView::HrGetAccessibleElementRect
               (ulong param_1,GroupAdornViewInfo *param_2,tagRECT *param_3,tagRECT *param_4)

{
  code *pcVar1;
  GroupAdornViewInfo *pGVar2;
  int iVar3;
  long lVar4;
  undefined4 *in_stack_00000014;
  undefined1 auStackY_e4 [128];
  GdiException local_48 [28];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10090f74;
  local_10 = ExceptionList;
  local_14 = auStackY_e4 + 0x8c;
  ExceptionList = &local_10;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,___security_cookie ^ (uint)(local_48 + 0x44));
  pGVar2 = (GroupAdornViewInfo *)(*pcVar1)();
  if (param_2 < pGVar2) {
    *in_stack_00000014 = 0;
    in_stack_00000014[1] = 0;
    in_stack_00000014[2] = 0;
    in_stack_00000014[3] = 0;
    if (in_stack_00000014 != (undefined4 *)0x0) {
      local_8 = 0;
      local_24 = (undefined4 *)0x0;
      local_20 = (undefined4 *)0x0;
      local_1c = (undefined4 *)0x0;
      if (param_2 != (GroupAdornViewInfo *)0x0) {
        if (param_2 == (GroupAdornViewInfo *)0x1) {
          local_24 = in_stack_00000014;
        }
        else if (param_2 == (GroupAdornViewInfo *)0x2) {
          local_20 = in_stack_00000014;
        }
        else if (param_2 == (GroupAdornViewInfo *)0x3) {
          local_1c = in_stack_00000014;
        }
        else if (param_2 != (GroupAdornViewInfo *)&DAT_00000004) {
          ExceptionList = local_10;
          return -0x7ff8ffa9;
        }
      }
      local_18 = 0;
      iVar3 = GdipCreateFromHWND(param_3->top,&local_18);
      local_2c = local_18;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_28 = 0;
      if (iVar3 != 0) {
        Base::GdiException::GdiException(local_48,iVar3);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_48,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      lVar4 = FUN_1004b1c3((tagRECT *)0x0);
      return lVar4;
    }
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibilityName
// Address: 1004b230   Size: 314 bytes
// Mangled: ?HrGetAccessibilityName@PhotoPickerEventView@@UAGJKABUGroupAdornViewInfo@PicList@@AAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetAccessibilityName(unsigned long,struct
   PicList::GroupAdornViewInfo const &,unsigned short * &) */

long PhotoPickerEventView::HrGetAccessibilityName
               (ulong param_1,GroupAdornViewInfo *param_2,ushort **param_3)

{
  code *pcVar1;
  uint uVar2;
  GroupAdornViewInfo *pGVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *in_stack_00000010;
  undefined1 auStackY_c4 [128];
  ushort *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10090fdc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = auStackY_c4 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  *in_stack_00000010 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,uVar2);
  pGVar3 = (GroupAdornViewInfo *)(*pcVar1)();
  if (pGVar3 <= param_2) {
LAB_1004b281:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_18 = 0;
  local_8 = 1;
  if (param_2 == (GroupAdornViewInfo *)0x0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_18,param_3[6]);
    goto LAB_1004b350;
  }
  if (param_2 == (GroupAdornViewInfo *)0x1) {
    Base::String::String((String *)&local_1c);
    local_8 = 2;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_1c,0x4aa);
    local_8 = 3;
LAB_1004b32c:
    ATL::CComBSTR::operator=((CComBSTR *)&local_18,local_1c);
  }
  else {
    if (param_2 == (GroupAdornViewInfo *)0x2) {
      Base::String::String((String *)&local_1c);
      local_8 = 4;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x491);
      local_8 = 5;
      goto LAB_1004b32c;
    }
    if (param_2 == (GroupAdornViewInfo *)0x3) {
      Base::String::String((String *)&local_1c);
      local_8 = 6;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x490);
      local_8 = 7;
      goto LAB_1004b32c;
    }
    if (param_2 != (GroupAdornViewInfo *)&DAT_00000004) goto LAB_1004b281;
    puVar4 = (undefined4 *)
             GetExpandLinkString((PhotoPickerEventView *)0x0,(GroupAdornViewInfo *)&local_1c);
    local_8 = 8;
    ATL::CComBSTR::operator=((CComBSTR *)&local_18,(ushort *)*puVar4);
  }
  ATL::CStringData::Release((CStringData *)(local_1c + -8));
LAB_1004b350:
  *in_stack_00000010 = local_18;
  SysFreeString((BSTR)0x0);
  lVar5 = FUN_1004b382();
  return lVar5;
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibilityDefaultAction
// Address: 1004b3a0   Size: 219 bytes
// Mangled: ?HrGetAccessibilityDefaultAction@PhotoPickerEventView@@UAGJKABUGroupAdornViewInfo@PicList@@AAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetAccessibilityDefaultAction(unsigned
   long,struct PicList::GroupAdornViewInfo const &,unsigned short * &) */

long PhotoPickerEventView::HrGetAccessibilityDefaultAction
               (ulong param_1,GroupAdornViewInfo *param_2,ushort **param_3)

{
  code *pcVar1;
  ushort **ppuVar2;
  GroupAdornViewInfo *pGVar3;
  int iVar4;
  int *in_stack_00000010;
  undefined1 auStackY_c0 [128];
  long lVar5;
  ushort *puVar6;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009100c;
  local_10 = ExceptionList;
  ppuVar2 = (ushort **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_stack_00000010 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  puVar6 = (ushort *)param_1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,(uint)ppuVar2);
  pGVar3 = (GroupAdornViewInfo *)(*pcVar1)();
  if (param_2 < pGVar3) {
    local_1c = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_2 == (GroupAdornViewInfo *)0x0) {
      iVar4 = 0x104;
      if (*(char *)((int)param_3 + 0xd) != '\0') {
        iVar4 = 0x108;
      }
      ATL::CComBSTR::operator=((CComBSTR *)&local_1c,*(ushort **)(iVar4 + param_1));
      iVar4 = local_1c;
LAB_1004b463:
      *in_stack_00000010 = iVar4;
      SysFreeString((BSTR)0x0);
      lVar5 = FUN_1004b493();
      return lVar5;
    }
    if ((((param_2 == (GroupAdornViewInfo *)0x1) || (param_2 == (GroupAdornViewInfo *)0x2)) ||
        (param_2 == (GroupAdornViewInfo *)0x3)) || (param_2 == (GroupAdornViewInfo *)&DAT_00000004))
    {
      local_18 = 0;
      lVar5 = UIBase::Acc::GetStandardDefaultAction(puVar6,ppuVar2);
      if (-1 < lVar5) {
        iVar4 = 0;
        if (local_18 != 0) {
          SysFreeString((BSTR)0x0);
          iVar4 = local_18;
        }
        goto LAB_1004b463;
      }
      goto LAB_1004b3f6;
    }
  }
  lVar5 = -0x7ff8ffa9;
LAB_1004b3f6:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibilityRole
// Address: 1004b4b0   Size: 118 bytes
// Mangled: ?HrGetAccessibilityRole@PhotoPickerEventView@@UAGJKPAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetAccessibilityRole(unsigned long,long *)
    */

long PhotoPickerEventView::HrGetAccessibilityRole
               (PhotoPickerEventView *this,ulong param_2,long *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  uint unaff_ESI;
  
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,unaff_ESI);
  uVar2 = (*pcVar1)();
  if (param_2 < uVar2) {
    if (param_3 == (long *)0x0) {
      return -0x7fffbffd;
    }
    *param_3 = 0;
    if (param_2 == 0) {
      *param_3 = 0x40;
    }
    else if (param_2 == 1) {
      *param_3 = 0x2c;
    }
    else if ((param_2 == 2) || (param_2 == 3)) {
      *param_3 = 0x2b;
    }
    else {
      if (param_2 != 4) goto LAB_1004b51d;
      *param_3 = 0x1e;
    }
    lVar3 = 0;
  }
  else {
LAB_1004b51d:
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerEventView::HrGetAccessibilityState
// Address: 1004b530   Size: 127 bytes
// Mangled: ?HrGetAccessibilityState@PhotoPickerEventView@@UAGJKABUGroupAdornViewInfo@PicList@@PAJ@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetAccessibilityState(unsigned long,struct
   PicList::GroupAdornViewInfo const &,long *) */

long PhotoPickerEventView::HrGetAccessibilityState
               (PhotoPickerEventView *this,ulong param_2,GroupAdornViewInfo *param_3,long *param_4)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  uint unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,unaff_EDI);
  uVar2 = (*pcVar1)();
  if (param_2 < uVar2) {
    if (param_4 == (long *)0x0) {
      return -0x7fffbffd;
    }
    uVar2 = 0;
    *param_4 = 0;
    if (param_2 == 0) {
      uVar2 = 0x400;
      if (param_3[0xd] != (GroupAdornViewInfo)0x0) {
        uVar2 = 0x200;
      }
    }
    else if (param_2 == 1) {
      uVar2 = -(uint)(*(int *)(param_3 + 0x14) != 0) & 0x10;
    }
    else if (((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) goto LAB_1004b57b;
    *param_4 = uVar2;
    lVar3 = 0;
  }
  else {
LAB_1004b57b:
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// PhotoPickerEventView::HrGetInPlaceEditRect
// Address: 1004b5c0   Size: 167 bytes
// Mangled: ?HrGetInPlaceEditRect@PhotoPickerEventView@@UAGJABUGroupAdornViewInfo@PicList@@ABUtagRECT@@KPAU4@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoPickerEventView::HrGetInPlaceEditRect(struct
   PicList::GroupAdornViewInfo const &,struct tagRECT const &,unsigned long,struct tagRECT *) */

long PhotoPickerEventView::HrGetInPlaceEditRect
               (GroupAdornViewInfo *param_1,tagRECT *param_2,ulong param_3,tagRECT *param_4)

{
  int iVar1;
  tagRECT *ptVar2;
  undefined4 *in_stack_00000014;
  long lVar3;
  uint uStack_7c;
  GdiException local_6c [76];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009103c;
  local_10 = ExceptionList;
  uStack_7c = ___security_cookie ^ (uint)(local_6c + 0x68);
  local_14 = (undefined1 *)&uStack_7c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000014 == (undefined4 *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    ptVar2 = (tagRECT *)&DAT_00000004;
    if (param_4 != (tagRECT *)0xfffffffe) {
      ptVar2 = param_4;
    }
    *in_stack_00000014 = 0;
    in_stack_00000014[1] = 0;
    in_stack_00000014[2] = 0;
    in_stack_00000014[3] = 0;
    if ((ptVar2 == (tagRECT *)&DAT_00000004) || (ptVar2 == (tagRECT *)&DAT_00000005)) {
      local_18 = 0;
      iVar1 = GdipCreateFromHWND(param_2->top,&local_18);
      local_20 = local_18;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_1c = 0;
      if (iVar1 != 0) {
        Base::GdiException::GdiException(local_6c,iVar1);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_6c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      lVar3 = FUN_1004b66a((tagRECT *)0x0);
      return lVar3;
    }
    lVar3 = -0x7ff8ffa9;
  }
  local_14 = (undefined1 *)&uStack_7c;
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoPickerEventView::DoInPlaceEdit
// Address: 1004b6f0   Size: 529 bytes
// Mangled: ?DoInPlaceEdit@PhotoPickerEventView@@UAG_NABUGroupAdornViewInfo@PicList@@ABUtagRECT@@K@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerEventView::DoInPlaceEdit(struct
   PicList::GroupAdornViewInfo const &,struct tagRECT const &,unsigned long) */

bool PhotoPickerEventView::DoInPlaceEdit(GroupAdornViewInfo *param_1,tagRECT *param_2,ulong param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  CSimpleStringT<unsigned_short,0> *pCVar7;
  Font *pFVar8;
  IInPlaceEditNotifyChange *extraout_ECX;
  int in_stack_00000010;
  uint uStack_94;
  GdiException local_78 [16];
  tagRECT local_68;
  ushort *local_58;
  undefined4 local_54;
  GroupAdornViewInfo *local_50;
  tagRECT *local_4c;
  ushort *local_48;
  Font *local_44;
  ushort *local_40;
  ushort *local_3c;
  tagRECT local_38;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009108c;
  local_10 = ExceptionList;
  uStack_94 = ___security_cookie ^ (uint)(local_78 + 0x74);
  local_14 = (undefined1 *)&uStack_94;
  ExceptionList = &local_10;
  local_8 = 0;
  local_3c = (ushort *)0x0;
  local_50 = param_1;
  local_4c = param_2;
  local_18 = uStack_94;
  iVar4 = GdipCreateFromHWND(param_2->top,&local_3c);
  local_58 = local_3c;
  local_8._0_1_ = 1;
  local_54 = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(local_78,iVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_78,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  GetRects((PhotoPickerEventView *)param_1,(tagRECT *)param_3,(Graphics *)&local_58,
           (GroupAdornViewInfo *)param_2,(tagRECT *)0x0,&local_68,(tagRECT *)0x0,(tagRECT *)0x0,
           (tagRECT *)0x0,&local_38,&local_28,(tagRECT *)0x0);
  *(int *)(param_1 + 0xfc) = in_stack_00000010;
  *(LONG *)(param_1 + 0x100) = param_2[1].bottom;
  if ((in_stack_00000010 == 4) || (in_stack_00000010 == -2)) {
    local_44 = *(Font **)(*(int *)(param_1 + 0xc) + -0xc);
    Base::String::String((String *)&local_3c);
    local_8._0_1_ = 2;
    if (local_44 == (Font *)0x0) {
      pCVar7 = (CSimpleStringT<unsigned_short,0> *)
               GetEventNameString((PhotoPickerEventView *)param_1,(GroupAdornViewInfo *)&local_48,
                                  SUB41(param_2,0),(bool *)0x1);
      local_8._0_1_ = 3;
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_3c,pCVar7);
      ATL::CStringData::Release((CStringData *)(local_48 + -8));
    }
    else {
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_3c,
                 (CSimpleStringT<unsigned_short,0> *)(param_1 + 0xc));
    }
    local_38.right = local_68.right;
    pFVar8 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)(param_1 + 0x138));
    Base::String::String((String *)&local_40);
    local_8._0_1_ = 4;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_40,0x491);
    puVar1 = local_3c;
    puVar2 = local_40;
    UIControls::InPlaceEdit::BeginForPath
              ((InPlaceEdit *)(param_1 + 0x10),(HWND__ *)local_4c->top,
               *(IInPlaceEditNotify **)(param_1 + 0x114),*(void **)(param_1 + 0xfc),extraout_ECX,
               extraout_ECX,local_3c,(ulong)extraout_ECX,&local_38,local_40,pFVar8);
    ATL::CStringData::Release((CStringData *)(puVar2 + -8));
    if (local_44 != (Font *)0x0) {
      SendMessageW(*(HWND *)(param_1 + 0x14),0xb1,0xffffffff,-1);
    }
  }
  else {
    if (in_stack_00000010 != 5) goto LAB_1004b8d5;
    local_28.right = local_68.right;
    uVar5 = GetWindowLongW((HWND)param_2->top,-0x14);
    local_40 = (ushort *)(CONCAT31(local_40._1_3_,(char)(uVar5 >> 0x16)) & 0xffffff01);
    local_44 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)(param_1 + 0x138));
    puVar6 = (undefined4 *)
             GetAdditionalTagsString
                       ((PhotoPickerEventView *)param_1,(GroupAdornViewInfo *)&local_48,
                        SUB41(param_2,0));
    local_8._0_1_ = 5;
    PhotoPickerInPlaceEdit::BeginTagging
              ((PhotoPickerInPlaceEdit *)(param_1 + 0x10),*(IInPlaceEditNotify **)(param_1 + 0x114),
               *(void **)(param_1 + 0xfc),(HWND__ *)param_2->top,&local_28,(ushort *)*puVar6,
               SUB41(local_40,0),local_44);
    puVar1 = local_48;
  }
  ATL::CStringData::Release((CStringData *)(puVar1 + -8));
LAB_1004b8d5:
  ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)(param_1 + 0xc));
  GdipDeleteGraphics(local_58);
  uVar3 = FUN_1004b906();
  return (bool)uVar3;
}

// ==========================================================================
// PhotoPickerEventView::IsExpandCollapse
// Address: 1004b940   Size: 63 bytes
// Mangled: ?IsExpandCollapse@PhotoPickerEventView@@UAG_NK@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerEventView::IsExpandCollapse(unsigned long) */

bool PhotoPickerEventView::IsExpandCollapse(PhotoPickerEventView *this,ulong param_2)

{
  bool bVar1;
  uint unaff_EBP;
  
  bVar1 = DoesElementActAsExpandCollapse(unaff_EBP);
  return bVar1;
}

// ==========================================================================
// PhotoPickerEventView::GetRects
// Address: 1004b985   Size: 1326 bytes
// Mangled: ?GetRects@PhotoPickerEventView@@AAEXABUtagRECT@@PAVGraphics@Gdiplus@@ABUGroupAdornViewInfo@PicList@@PAU2@3333333@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::GetRects(struct tagRECT const &,class
   Gdiplus::Graphics *,struct PicList::GroupAdornViewInfo const &,struct tagRECT *,struct tagRECT
   *,struct tagRECT *,struct tagRECT *,struct tagRECT *,struct tagRECT *,struct tagRECT *,struct
   tagRECT *) */

void __thiscall
PhotoPickerEventView::GetRects
          (PhotoPickerEventView *this,tagRECT *param_1,Graphics *param_2,GroupAdornViewInfo *param_3
          ,tagRECT *param_4,tagRECT *param_5,tagRECT *param_6,tagRECT *param_7,tagRECT *param_8,
          tagRECT *param_9,tagRECT *param_10,tagRECT *param_11)

{
  PhotoPickerEventView *this_00;
  Graphics *pGVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_84;
  tagSIZE local_80;
  int local_78;
  GroupAdornViewInfo *local_74;
  PhotoPickerEventView *local_70;
  tagRECT *local_6c;
  int local_68;
  tagRECT *local_64;
  tagSIZE local_60;
  int local_58;
  LONG local_54;
  tagSIZE local_50;
  Graphics *local_48;
  tagRECT *local_44;
  tagRECT *local_40;
  tagSIZE local_3c;
  tagRECT *local_34;
  tagRECT *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_84;
  local_30 = param_10;
  local_34 = param_11;
  local_1c.left = param_1->left;
  local_40 = param_8;
  local_44 = param_9;
  local_1c.top = param_1->top;
  local_6c = param_7;
  local_48 = param_2;
  local_54 = param_1->right;
  local_74 = param_3;
  local_64 = param_5;
  local_1c.bottom = *(int *)((int)&this->field_0x138 + 4);
  local_78 = 0x78;
  if (local_1c.bottom < 0x78) {
    local_1c.bottom = 0x78;
  }
  local_1c.bottom = local_1c.top + 6 + local_1c.bottom;
  if (param_4 != (tagRECT *)0x0) {
    param_4->left = local_1c.left;
    param_4->top = local_1c.top;
    param_4->right = local_54;
    param_4->bottom = local_1c.bottom;
  }
  local_70 = this;
  local_1c.right = local_54;
  InflateRect(&local_1c,-3,-3);
  UIBase::CheckBoxPainter::GetCheckBoxSize
            ((CheckBoxPainter *)((int)&local_70->field_0x118 + 4),(HWND__ *)&local_80);
  pGVar1 = local_48;
  this_00 = local_70;
  local_84 = local_80.cx;
  local_58 = local_1c.top;
  if ((local_1c.right - local_1c.left < local_80.cx) ||
     (local_50.cx = local_80.cy, local_1c.bottom - local_1c.top < local_80.cy)) {
    local_84 = 0;
    local_50.cx = 0;
  }
  local_3c.cx = local_1c.left + 9;
  local_60.cx = ((local_1c.bottom - local_50.cx) + local_1c.top) / 2;
  local_50.cx = local_60.cx + local_50.cx;
  if (0 < local_84) {
    local_1c.left = local_3c.cx + local_84 + 1;
  }
  LVar2 = local_1c.left;
  if (local_6c != (tagRECT *)0x0) {
    local_6c->left = local_3c.cx;
    local_6c->top = local_60.cx;
    local_6c->right = local_3c.cx + local_84;
    local_6c->bottom = local_50.cx;
  }
  local_80.cx = 0xaa;
  if ((local_1c.right - local_1c.left < 0xaa) || (local_1c.bottom - local_1c.top < 0x78)) {
    local_80.cx = 0;
    iVar3 = 0;
    local_78 = 0;
  }
  else {
    iVar3 = 0x78;
  }
  iVar3 = (local_1c.top + (local_1c.bottom - iVar3)) / 2;
  local_68 = local_80.cx + local_1c.left;
  local_6c = (tagRECT *)(local_78 + iVar3);
  if (local_80.cx != 0) {
    local_1c.left = local_80.cx + local_1c.left + 1;
  }
  if (param_6 != (tagRECT *)0x0) {
    param_6->left = LVar2;
    param_6->top = iVar3;
    param_6->right = local_80.cx + LVar2;
    param_6->bottom = (LONG)local_6c;
  }
  MeasureNameSection(local_70,local_48,local_74,&local_80);
  MeasureDateSection(this_00,pGVar1,local_74,&local_50);
  MeasureExpandLink(this_00,pGVar1,local_74,&local_60);
  MeasureAdditionalTagsSection(this_00,pGVar1,local_74,&local_3c);
  if (local_3c.cy < local_60.cy) {
    local_3c.cy = local_60.cy;
  }
  local_6c = (tagRECT *)local_50.cy;
  iVar3 = local_80.cy + 6 + local_3c.cy + local_50.cy;
  iVar8 = local_1c.bottom - local_1c.top;
  if ((iVar8 < iVar3) && (iVar3 = iVar3 + (-3 - local_3c.cy), iVar8 < iVar3)) {
    iVar3 = iVar3 + (-3 - local_50.cy);
  }
  iVar6 = 0;
  if (iVar3 <= iVar8) {
    iVar6 = iVar3;
  }
  local_68 = ((local_1c.bottom - iVar6) + local_1c.top) / 2;
  local_84 = local_68 + iVar6;
  iVar3 = *(int *)((int)&local_70->field_0x138 + 4) * 8 + 0x30;
  uVar4 = iVar3 / 10;
  uVar5 = uVar4 & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  local_48 = (Graphics *)(uVar4 - 1);
  if (uVar5 == 1) {
    local_48 = (Graphics *)uVar4;
  }
  local_54 = local_54 - iVar3 / 0x14;
  if (iVar6 < 1) {
    local_28 = ((local_84 - (int)local_48) + local_68) / 2;
  }
  else {
    iVar3 = (local_80.cy / 2 - (int)local_48 / 2) + local_68;
    local_28 = local_68;
    if (local_68 < iVar3) {
      local_28 = iVar3;
    }
  }
  local_2c = local_54 - (int)local_48;
  local_20 = (int)local_48 + local_28;
  if (local_64 != (tagRECT *)0x0) {
    local_64->left = local_2c;
    local_64->top = local_28;
    local_64->right = local_54;
    local_64->bottom = local_20;
  }
  iVar3 = local_2c - local_1c.left;
  if (local_80.cx < local_2c - local_1c.left) {
    iVar3 = local_80.cx;
  }
  iVar8 = 0;
  if (0 < iVar3) {
    iVar8 = iVar3;
  }
  if (local_84 - local_68 < local_80.cy) {
    iVar8 = 0;
    local_80.cy = 0;
  }
  iVar6 = local_68 - (local_80.cy * 5) / 100;
  local_80.cy = iVar6 + local_80.cy;
  iVar3 = local_80.cy + 3;
  if (local_44 != (tagRECT *)0x0) {
    local_44->left = local_1c.left;
    local_44->top = iVar6;
    local_44->right = iVar8 + local_1c.left;
    local_44->bottom = local_80.cy;
  }
  if (local_84 - iVar3 < local_50.cy) {
    local_50.cy = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = local_50.cx;
  }
  local_44 = (tagRECT *)(local_50.cy + iVar3 + 3);
  if (local_40 != (tagRECT *)0x0) {
    local_40->left = local_1c.left;
    local_40->top = iVar3;
    local_40->right = iVar8 + local_1c.left;
    local_40->bottom = local_50.cy + iVar3;
  }
  local_1c.bottom = local_3c.cy + (int)local_44;
  if (local_84 < local_3c.cy + (int)local_44) {
    local_1c.bottom = local_84;
  }
  iVar3 = local_1c.right - local_1c.left;
  if (local_60.cx < local_1c.right - local_1c.left) {
    iVar3 = local_60.cx;
  }
  local_78 = 0;
  if (0 < iVar3) {
    local_78 = iVar3;
  }
  if ((local_74[0xd] != (GroupAdornViewInfo)0x0) ||
     (iVar3 = local_3c.cy, local_1c.bottom - (int)local_44 < local_3c.cy)) {
    iVar3 = 0;
    local_78 = 0;
  }
  local_80.cx = (((int)local_44 - iVar3) + local_1c.bottom) / 2;
  local_40 = (tagRECT *)(iVar3 + local_80.cx);
  local_1c.right = local_54;
  if ((0 < local_78) && (local_1c.right = (local_54 - local_78) + -10, local_54 < local_1c.right)) {
    local_1c.right = local_54;
  }
  if (local_34 != (tagRECT *)0x0) {
    local_34->left = local_54 - local_78;
    local_34->top = local_80.cx;
    local_34->right = local_54;
    local_34->bottom = (LONG)local_40;
  }
  uVar5 = 0;
  uVar4 = local_1c.right - local_1c.left;
  if (local_3c.cx < local_1c.right - local_1c.left) {
    uVar4 = local_3c.cx;
  }
  local_64 = (tagRECT *)local_3c.cy;
  local_60.cx = local_1c.right;
  local_24 = local_54;
  local_1c.top = (LONG)local_44;
  if (*(Image **)&local_70->field_0x130 != (Image *)0x0) {
    uVar5 = Gdiplus::Image::GetWidth(*(Image **)&local_70->field_0x130);
    uVar7 = uVar5;
    if ((int)uVar5 < (int)uVar4) {
      uVar7 = uVar4;
    }
    uVar4 = uVar7;
  }
  if ((local_1c.right - local_1c.left < (int)(uVar5 + 2)) ||
     (local_1c.bottom - local_1c.top < (int)local_64)) {
    uVar4 = 0;
    local_64 = (tagRECT *)0x0;
  }
  iVar3 = (local_1c.top + (local_1c.bottom - (int)local_64)) / 2;
  if (local_30 != (tagRECT *)0x0) {
    local_30->left = local_1c.left + 2;
    local_30->top = iVar3;
    local_30->right = uVar4 + local_1c.left + 2;
    local_30->bottom = (int)local_64 + iVar3;
  }
  __security_check_cookie(local_c ^ (uint)&local_84);
  return;
}

// ==========================================================================
// PhotoPickerEventView::GetEventDateString
// Address: 1004beba   Size: 630 bytes
// Mangled: ?GetEventDateString@PhotoPickerEventView@@AAE?AVString@Base@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: class Base::String __thiscall PhotoPickerEventView::GetEventDateString(struct
   PicList::GroupAdornViewInfo const &) */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView::GetEventDateString(PhotoPickerEventView *this,GroupAdornViewInfo *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX_00;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_01;
  int in_stack_00000008;
  SYSTEMTIME *pSVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  WCHAR *pWVar10;
  undefined1 *puVar11;
  _FILETIME *in_stack_fffff99c;
  _SYSTEMTIME *in_stack_fffff9a0;
  undefined1 local_654 [8];
  undefined1 local_64c [8];
  GroupAdornViewInfo *local_644;
  undefined4 local_640;
  ItemData *local_63c;
  int local_638;
  SYSTEMTIME local_634;
  SYSTEMTIME local_624;
  WCHAR local_614 [256];
  WCHAR local_414 [256];
  WCHAR local_214 [262];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x644;
  local_8 = 0x1004bec9;
  local_644 = param_1;
  local_640 = 0;
  Base::String::String((String *)param_1);
  local_640 = 1;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_63c,*(IUnknown **)&this->field_0x140);
  local_8 = 1;
  if (local_63c != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_63c + 0x1c);
    puVar11 = local_654;
    puVar9 = local_64c;
    uVar6 = *(uint *)(in_stack_00000008 + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_63c,uVar6);
    iVar3 = (*pcVar1)(local_63c,uVar6,puVar9,puVar11);
    if (-1 < iVar3) {
      bVar2 = UTCFileTimeToLocalSystemTime(in_stack_fffff99c,in_stack_fffff9a0);
      if (bVar2) {
        bVar2 = UTCFileTimeToLocalSystemTime(in_stack_fffff99c,in_stack_fffff9a0);
        if (bVar2) {
          iVar3 = 0x100;
          pWVar10 = local_214;
          pSVar5 = &local_624;
          pWVar7 = (LPCWSTR)0x0;
          uVar4 = UtilDatePrivate::GetBiDiDateFlags((ulong)pSVar5);
          iVar3 = GetDateFormatW(0x400,uVar4 | 1,pSVar5,pWVar7,pWVar10,iVar3);
          if (iVar3 != 0) {
            if (((local_624.wYear == local_634.wYear) && (local_624.wMonth == local_634.wMonth)) &&
               (local_624.wDay == local_634.wDay)) {
              iVar3 = GetTimeFormatW(0x400,2,&local_624,(LPCWSTR)0x0,local_614,0x100);
              if (iVar3 == 0) goto LAB_1004c11b;
              if ((local_624.wHour != local_634.wHour) || (local_624.wMinute != local_634.wMinute))
              {
                iVar3 = GetTimeFormatW(0x400,2,&local_634,(LPCWSTR)0x0,local_414,0x100);
                if (iVar3 != 0) {
                  ATL::
                  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  ::FormatMessageW(this_00,(uint)param_1,0x49b,local_214,local_614,local_414);
                }
                goto LAB_1004c11b;
              }
              pWVar10 = local_614;
              uVar8 = 0x49c;
              this_01 = extraout_ECX;
            }
            else {
              iVar3 = 0x100;
              pWVar10 = local_414;
              pWVar7 = (LPCWSTR)0x0;
              pSVar5 = &local_634;
              uVar4 = UtilDatePrivate::GetBiDiDateFlags((ulong)pSVar5);
              iVar3 = GetDateFormatW(0x400,uVar4 | 1,pSVar5,pWVar7,pWVar10,iVar3);
              if (iVar3 == 0) goto LAB_1004c11b;
              pWVar10 = local_414;
              uVar8 = 0x49a;
              this_01 = extraout_ECX_00;
            }
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::FormatMessageW(this_01,(uint)param_1,uVar8,local_214,pWVar10);
          }
        }
      }
      goto LAB_1004c11b;
    }
  }
  Base::String::String((String *)&local_638);
  local_8._0_1_ = 2;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_638,0x49d);
  local_8 = CONCAT31(local_8._1_3_,3);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_1,
             (CSimpleStringT<unsigned_short,0> *)&local_638);
  ATL::CStringData::Release((CStringData *)(local_638 + -0x10));
LAB_1004c11b:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_63c);
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView::GetEventNameString
// Address: 1004c136   Size: 252 bytes
// Mangled: ?GetEventNameString@PhotoPickerEventView@@AAE?AVString@Base@@ABUGroupAdornViewInfo@PicList@@_NPA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Variable defined which should be unmapped: param_1 */
/* private: class Base::String __thiscall PhotoPickerEventView::GetEventNameString(struct
   PicList::GroupAdornViewInfo const &,bool,bool *) */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView::GetEventNameString
          (PhotoPickerEventView *this,GroupAdornViewInfo *param_1,bool param_2,bool *param_3)

{
  code *pcVar1;
  long lVar2;
  CStringData *pCVar3;
  undefined3 in_stack_00000009;
  undefined1 *in_stack_00000010;
  ItemData *pIVar4;
  uint uVar5;
  BSTR *ppOVar6;
  ItemData *pIVar7;
  undefined1 *puVar8;
  ItemData **ppIVar9;
  int local_1c;
  ItemData *local_18;
  BSTR local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_18 = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pIVar7 = *(ItemData **)&this->field_0x140;
  pcVar1 = (code *)**(undefined4 **)pIVar7;
  ppIVar9 = &local_18;
  puVar8 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar7,0x10009644);
  lVar2 = (*pcVar1)(pIVar7,puVar8,ppIVar9);
  if (-1 < lVar2) {
    local_14[0] = (BSTR)0x0;
    local_8 = 1;
    ppOVar6 = local_14;
    pcVar1 = *(code **)(*(int *)local_18 + 0x18);
    uVar5 = *(uint *)(_param_2 + 0x1c);
    pIVar4 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,uVar5);
    lVar2 = (*pcVar1)(pIVar4,uVar5,ppOVar6);
    if (-1 < lVar2) {
      if (((local_14[0] == (BSTR)0x0) || (*local_14[0] == L'\0')) && ((char)param_3 == '\0')) {
        if (in_stack_00000010 != (undefined1 *)0x0) {
          *in_stack_00000010 = 1;
        }
        Base::String::String((String *)&local_1c);
        local_8 = 2;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x491);
        _local_8 = CONCAT31(uStack_7,3);
        pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)pIVar7);
        *(CStringData **)param_1 = pCVar3 + 0x10;
        ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
        SysFreeString(local_14[0]);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      }
      else {
        if (in_stack_00000010 != (undefined1 *)0x0) {
          *in_stack_00000010 = 0;
        }
        Base::String::String((String *)param_1,(ushort *)local_14[0]);
        SysFreeString(local_14[0]);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoPickerEventView::GetAdditionalTagsString
// Address: 1004c238   Size: 243 bytes
// Mangled: ?GetAdditionalTagsString@PhotoPickerEventView@@AAE?AVString@Base@@ABUGroupAdornViewInfo@PicList@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Variable defined which should be unmapped: param_1 */
/* private: class Base::String __thiscall PhotoPickerEventView::GetAdditionalTagsString(struct
   PicList::GroupAdornViewInfo const &,bool) */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView::GetAdditionalTagsString
          (PhotoPickerEventView *this,GroupAdornViewInfo *param_1,bool param_2)

{
  code *pcVar1;
  long lVar2;
  CStringData *pCVar3;
  undefined3 in_stack_00000009;
  char in_stack_0000000c;
  ItemData *pIVar4;
  uint uVar5;
  BSTR *ppOVar6;
  ItemData *pIVar7;
  undefined1 *puVar8;
  ItemData **ppIVar9;
  int local_1c;
  ItemData *local_18;
  BSTR local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_18 = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pIVar7 = *(ItemData **)&this->field_0x140;
  pcVar1 = (code *)**(undefined4 **)pIVar7;
  ppIVar9 = &local_18;
  puVar8 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar7,0x10009644);
  lVar2 = (*pcVar1)(pIVar7,puVar8,ppIVar9);
  if (-1 < lVar2) {
    local_14[0] = (BSTR)0x0;
    local_8 = 1;
    ppOVar6 = local_14;
    pcVar1 = *(code **)(*(int *)local_18 + 0x20);
    uVar5 = *(uint *)(_param_2 + 0x1c);
    pIVar4 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,uVar5);
    lVar2 = (*pcVar1)(pIVar4,uVar5,ppOVar6);
    if (-1 < lVar2) {
      if (((local_14[0] == (BSTR)0x0) || (*local_14[0] == L'\0')) && (in_stack_0000000c == '\0')) {
        Base::String::String((String *)&local_1c);
        local_8 = 2;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x490);
        _local_8 = CONCAT31(uStack_7,3);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Remove((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_1c,0x26);
        pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)pIVar7);
        *(CStringData **)param_1 = pCVar3 + 0x10;
        ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
        SysFreeString(local_14[0]);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      }
      else {
        Base::String::String((String *)param_1,(ushort *)local_14[0]);
        SysFreeString(local_14[0]);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoPickerEventView::GetExpandLinkString
// Address: 1004c331   Size: 133 bytes
// Mangled: ?GetExpandLinkString@PhotoPickerEventView@@AAE?AVString@Base@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class Base::String __thiscall PhotoPickerEventView::GetExpandLinkString(struct
   PicList::GroupAdornViewInfo const &) */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView::GetExpandLinkString(PhotoPickerEventView *this,GroupAdornViewInfo *param_1)

{
  CStringData *pCVar1;
  int in_stack_00000008;
  CStringData *in_stack_ffffffd4;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1004c33d;
  if (*(uint *)(in_stack_00000008 + 0x10) < 2) {
    Base::String::String((String *)local_14);
    local_8 = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0x4ae);
    local_8 = 2;
    pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
  }
  else {
    Base::ResourceStringFormat::ResourceStringFormat
              ((ResourceStringFormat *)this,(uint)local_14,0x48f,
               *(undefined4 *)(in_stack_00000008 + 0x10));
    local_8 = 0;
    pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd4);
  }
  *(CStringData **)param_1 = pCVar1 + 0x10;
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView::PaintDateSection
// Address: 1004c3bc   Size: 424 bytes
// Mangled: ?PaintDateSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::PaintDateSection(class Gdiplus::Graphics *,struct
   tagRECT const &,struct PicList::GroupAdornViewInfo const &) */

void __thiscall
PhotoPickerEventView::PaintDateSection
          (PhotoPickerEventView *this,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  LONG LVar1;
  StringFormat *pSVar2;
  BOOL BVar3;
  int iVar4;
  Font *pFVar5;
  GdiException *pExceptionObject;
  Brush *unaff_EDI;
  undefined1 auStack_96 [10];
  GdiException local_8c [16];
  GdiException local_7c [16];
  GdiException local_6c [16];
  GdiException local_5c [16];
  tagRECT local_4c;
  HWND__ *local_3c;
  GroupAdornViewInfo *local_38;
  undefined4 local_34;
  int local_30;
  tagRECT local_2c;
  StringFormat *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10091221;
  local_10 = ExceptionList;
  pSVar2 = (StringFormat *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = auStack_96 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_4c.bottom = (LONG)param_1;
  local_38 = param_3;
  local_1c = pSVar2;
  BVar3 = IsRectEmpty(param_2);
  if (BVar3 != 0) {
LAB_1004c531:
    ExceptionList = local_10;
    __security_check_cookie((uint)local_1c ^ (uint)(auStack_7 + 3));
    return;
  }
  local_2c.left = param_2->left;
  local_2c.top = param_2->top;
  local_2c.right = param_2->right;
  local_2c.bottom = param_2->bottom;
  InflateRect(&local_2c,-2,-2);
  GetEventDateString(this,(GroupAdornViewInfo *)&local_3c);
  local_38 = (GroupAdornViewInfo *)GdipUtil::GetSysGdiplusColor((int)pSVar2,(uchar)unaff_EDI);
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)&local_4c,(Color *)&local_38);
  LVar1 = local_4c.right;
  local_8 = 2;
  local_4c.right = 0;
  if (LVar1 == 0) {
    local_34 = 0;
    iVar4 = GdipCreateStringFormat(0,0,&local_34);
    local_8 = 3;
    local_30 = 0;
    if (iVar4 == 0) {
      iVar4 = GdipSetStringFormatTrimming(local_34,3);
      if (iVar4 == 0) {
        iVar4 = GdipSetStringFormatFlags(local_34,0x5004);
        if (iVar4 == 0) {
          pFVar5 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x138)
          ;
          UIBase::DrawTextHandleRTL
                    (local_3c,(Graphics *)pFVar5,(ushort *)&local_2c,(Font *)&local_34,&local_4c,
                     pSVar2,unaff_EDI);
          GdipDeleteStringFormat(local_34);
          GdipDeleteBrush(local_4c.top);
          ATL::CStringData::Release((CStringData *)(local_3c + -4));
          goto LAB_1004c531;
        }
        local_30 = iVar4;
        Base::GdiException::GdiException(local_8c,iVar4);
        pExceptionObject = local_8c;
      }
      else {
        local_30 = iVar4;
        Base::GdiException::GdiException(local_7c,iVar4);
        pExceptionObject = local_7c;
      }
    }
    else {
      Base::GdiException::GdiException(local_6c,iVar4);
      pExceptionObject = local_6c;
    }
  }
  else {
    Base::GdiException::GdiException(local_5c,LVar1);
    pExceptionObject = local_5c;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoPickerEventView::PaintNameSection
// Address: 1004c57d   Size: 143 bytes
// Mangled: ?PaintNameSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::PaintNameSection(class Gdiplus::Graphics *,struct
   tagRECT const &,struct PicList::GroupAdornViewInfo const &) */

void __thiscall
PhotoPickerEventView::PaintNameSection
          (PhotoPickerEventView *this,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  uint uStack_38;
  ushort *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  ushort *local_8;
  
  puStack_c = &DAT_1009125e;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = (ushort *)0x0;
  EnsureRenameBitmap(this);
  GetEventNameString(this,(GroupAdornViewInfo *)local_1c,SUB41(param_3,0),(bool *)0x0);
  local_8 = (ushort *)CONCAT31(local_8._1_3_,1);
  PaintIconEditField(this,param_1,*(HWND__ **)(param_3 + 4),param_2,local_1c[0],
                     *(Bitmap **)((int)&this->field_0x128 + 4),*(int *)(param_3 + 0x20) == 4);
  ATL::CStringData::Release((CStringData *)(local_1c[0] + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::PaintAdditionalTagsSection
// Address: 1004c621   Size: 139 bytes
// Mangled: ?PaintAdditionalTagsSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::PaintAdditionalTagsSection(class Gdiplus::Graphics
   *,struct tagRECT const &,struct PicList::GroupAdornViewInfo const &) */

void __thiscall
PhotoPickerEventView::PaintAdditionalTagsSection
          (PhotoPickerEventView *this,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  uint uStack_38;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009128e;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  EnsureAddTagsBitmap(this);
  GetAdditionalTagsString(this,(GroupAdornViewInfo *)&local_18,SUB41(param_3,0));
  local_8 = CONCAT31(local_8._1_3_,1);
  PaintIconEditField(this,param_1,*(HWND__ **)(param_3 + 4),param_2,local_18,
                     *(Bitmap **)&this->field_0x130,*(int *)(param_3 + 0x20) == 5);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::PaintExpandLink
// Address: 1004c6c1   Size: 394 bytes
// Mangled: ?PaintExpandLink@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@ABUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::PaintExpandLink(class Gdiplus::Graphics *,struct
   tagRECT const &,struct PicList::GroupAdornViewInfo const &) */

void __thiscall
PhotoPickerEventView::PaintExpandLink
          (PhotoPickerEventView *this,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  undefined4 uVar1;
  HWND__ *pHVar2;
  StringFormat *pSVar3;
  BOOL BVar4;
  int iVar5;
  PhotoPickerEventView *pPVar6;
  GdiException *pExceptionObject;
  Brush *unaff_EDI;
  undefined1 auStack_7e [2];
  GdiException local_7c [16];
  GdiException local_6c [16];
  GdiException local_5c [16];
  GdiException local_4c [28];
  undefined1 local_30 [12];
  LONG local_24;
  PhotoPickerEventView *local_20;
  HWND__ *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  HWND__ *local_8;
  
  puStack_c = &DAT_100912c6;
  local_10 = ExceptionList;
  pSVar3 = (StringFormat *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = auStack_7e + -0x12;
  ExceptionList = &local_10;
  local_8 = (HWND__ *)0x0;
  BVar4 = IsRectEmpty(param_2);
  if (BVar4 != 0) {
    ExceptionList = local_10;
    return;
  }
  EnsureExpandLinkFont(this);
  local_1c[0] = (HWND__ *)GdipUtil::GetSysGdiplusColor((int)pSVar3,(uchar)unaff_EDI);
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_30,(Color *)local_1c);
  uVar1 = local_30._8_4_;
  local_8._0_1_ = 1;
  local_30._8_4_ = 0;
  if (uVar1 == 0) {
    local_24 = 0;
    iVar5 = GdipCreateStringFormat(0,0,&local_24);
    local_8._0_1_ = 2;
    local_20 = (PhotoPickerEventView *)0x0;
    if (iVar5 == 0) {
      pPVar6 = (PhotoPickerEventView *)GdipSetStringFormatTrimming(local_24,0);
      if (pPVar6 == (PhotoPickerEventView *)0x0) {
        pPVar6 = (PhotoPickerEventView *)GdipSetStringFormatFlags(local_24,0x5004);
        if (pPVar6 == (PhotoPickerEventView *)0x0) {
          pPVar6 = (PhotoPickerEventView *)GdipSetStringFormatLineAlign(local_24,1);
          if (pPVar6 != (PhotoPickerEventView *)0x0) {
            local_20 = pPVar6;
          }
          GetExpandLinkString(local_20,(GroupAdornViewInfo *)local_1c);
          pHVar2 = local_1c[0];
          UIBase::DrawTextHandleRTL
                    (local_1c[0],*(Graphics **)((int)&this->field_0x130 + 4),(ushort *)param_2,
                     (Font *)&local_24,(tagRECT *)local_30,pSVar3,unaff_EDI);
          ATL::CStringData::Release((CStringData *)(pHVar2 + -4));
          GdipDeleteStringFormat(local_24);
          GdipDeleteBrush(local_30._4_4_);
          ExceptionList = local_10;
          return;
        }
        local_20 = pPVar6;
        Base::GdiException::GdiException(local_7c,(int)pPVar6);
        pExceptionObject = local_7c;
      }
      else {
        local_20 = pPVar6;
        Base::GdiException::GdiException(local_6c,(int)pPVar6);
        pExceptionObject = local_6c;
      }
    }
    else {
      Base::GdiException::GdiException(local_5c,iVar5);
      pExceptionObject = local_5c;
    }
  }
  else {
    Base::GdiException::GdiException(local_4c,uVar1);
    pExceptionObject = local_4c;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoPickerEventView::PaintDividerLine
// Address: 1004c861   Size: 118 bytes
// Mangled: ?PaintDividerLine@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@VColor@3@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::PaintDividerLine(class Gdiplus::Graphics *,struct
   tagRECT const &,class Gdiplus::Color) */

void __thiscall
PhotoPickerEventView::PaintDividerLine
          (undefined4 param_1_00,undefined4 *param_1,int *param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = param_2[2];
  iVar2 = *param_2;
  if (iVar2 < iVar4) {
    local_10 = 0;
    iVar1 = (param_2[3] - param_2[1]) / 2 + param_2[1];
    iVar3 = GdipCreatePen1(param_4,0x3f800000,0,&local_10);
    local_c = 0;
    if (iVar3 == 0) {
      iVar4 = GdipDrawLineI(*param_1,local_10,iVar2,iVar1,iVar4 + -1,iVar1);
      if (iVar4 != 0) {
        param_1[1] = iVar4;
      }
    }
    GdipDeletePen(local_10);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView::MeasureDateSection
// Address: 1004c8dd   Size: 264 bytes
// Mangled: ?MeasureDateSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUGroupAdornViewInfo@PicList@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::MeasureDateSection(class Gdiplus::Graphics
   *,struct PicList::GroupAdornViewInfo const &,struct tagSIZE *) */

void __thiscall
PhotoPickerEventView::MeasureDateSection
          (PhotoPickerEventView *this,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  Font *pFVar1;
  Graphics *pGVar2;
  int *piVar3;
  int iVar4;
  StringFormat *extraout_ECX;
  int *unaff_EDI;
  undefined1 auStack_36 [14];
  undefined4 local_28;
  int local_24;
  Graphics *local_20;
  PhotoPickerEventView *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100912f6;
  local_10 = ExceptionList;
  piVar3 = (int *)(___security_cookie ^ (uint)(auStack_36 + 0x32));
  local_14 = auStack_36 + -0x12;
  ExceptionList = &local_10;
  param_3->cx = 0;
  local_8 = 0;
  param_3->cy = 0;
  local_28 = 0;
  local_1c = this;
  GdipCreateStringFormat(0,0,&local_28);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_24 = 0;
  iVar4 = GdipSetStringFormatTrimming(local_28,3);
  if (iVar4 != 0) {
    local_24 = iVar4;
  }
  iVar4 = GdipSetStringFormatFlags(local_28,0x5004);
  if (iVar4 != 0) {
    local_24 = iVar4;
  }
  iVar4 = GdipSetStringFormatLineAlign(local_28,1);
  if (iVar4 != 0) {
    local_24 = iVar4;
  }
  GetEventDateString(this,(GroupAdornViewInfo *)&local_20);
  pGVar2 = local_20;
  pFVar1 = *(Font **)(local_20 + -0xc);
  GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&local_1c->field_0x138);
  GdipUtil::MeasureStringHelper
            (pGVar2,pFVar1,(ushort *)param_3,0,(tagSIZE *)0x0,extraout_ECX,(tagSIZE *)extraout_ECX,
             piVar3,unaff_EDI);
  param_3->cx = param_3->cx + 4;
  param_3->cy = param_3->cy + 4;
  iVar4 = AddMeasureStringFudgeFactor(local_1c,param_3->cx);
  param_3->cx = iVar4;
  ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
  GdipDeleteStringFormat(local_28);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::MeasureNameSection
// Address: 1004c9fa   Size: 133 bytes
// Mangled: ?MeasureNameSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUGroupAdornViewInfo@PicList@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::MeasureNameSection(class Gdiplus::Graphics
   *,struct PicList::GroupAdornViewInfo const &,struct tagSIZE *) */

void __thiscall
PhotoPickerEventView::MeasureNameSection
          (PhotoPickerEventView *this,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  uint uStack_38;
  ushort *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  ushort *local_8;
  
  puStack_c = &DAT_10091319;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = (ushort *)0x0;
  param_3->cx = 0;
  param_3->cy = 0;
  EnsureRenameBitmap(this);
  GetEventNameString(this,(GroupAdornViewInfo *)local_1c,SUB41(param_2,0),(bool *)0x0);
  MeasureIconEditField(this,param_1,local_1c[0],*(Bitmap **)((int)&this->field_0x128 + 4),param_3);
  ATL::CStringData::Release((CStringData *)(local_1c[0] + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::MeasureAdditionalTagsSection
// Address: 1004ca99   Size: 129 bytes
// Mangled: ?MeasureAdditionalTagsSection@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUGroupAdornViewInfo@PicList@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::MeasureAdditionalTagsSection(class
   Gdiplus::Graphics *,struct PicList::GroupAdornViewInfo const &,struct tagSIZE *) */

void __thiscall
PhotoPickerEventView::MeasureAdditionalTagsSection
          (PhotoPickerEventView *this,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  uint uStack_38;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009133c;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  param_3->cx = 0;
  param_3->cy = 0;
  EnsureAddTagsBitmap(this);
  GetAdditionalTagsString(this,(GroupAdornViewInfo *)&local_18,SUB41(param_2,0));
  MeasureIconEditField(this,param_1,local_18,*(Bitmap **)&this->field_0x130,param_3);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::MeasureExpandLink
// Address: 1004cb34   Size: 241 bytes
// Mangled: ?MeasureExpandLink@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@ABUGroupAdornViewInfo@PicList@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::MeasureExpandLink(class Gdiplus::Graphics *,struct
   PicList::GroupAdornViewInfo const &,struct tagSIZE *) */

void __thiscall
PhotoPickerEventView::MeasureExpandLink
          (PhotoPickerEventView *this,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  int *piVar1;
  int iVar2;
  PhotoPickerEventView *this_00;
  StringFormat *extraout_ECX;
  int *unaff_EDI;
  undefined1 auStack_2e [10];
  undefined4 local_24;
  int local_20;
  Graphics *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  Graphics *local_8;
  
  puStack_c = &DAT_1009136c;
  local_10 = ExceptionList;
  piVar1 = (int *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = auStack_2e + -0x12;
  ExceptionList = &local_10;
  param_3->cx = 0;
  local_8 = (Graphics *)0x0;
  param_3->cy = 0;
  local_24 = 0;
  GdipCreateStringFormat(0,0,&local_24);
  local_8 = (Graphics *)CONCAT31(local_8._1_3_,1);
  local_20 = 0;
  iVar2 = GdipSetStringFormatTrimming(local_24,0);
  if (iVar2 != 0) {
    local_20 = iVar2;
  }
  iVar2 = GdipSetStringFormatFlags(local_24,0x5004);
  if (iVar2 != 0) {
    local_20 = iVar2;
  }
  iVar2 = GdipSetStringFormatLineAlign(local_24,1);
  if (iVar2 != 0) {
    local_20 = iVar2;
  }
  EnsureExpandLinkFont(this);
  GetExpandLinkString(this_00,(GroupAdornViewInfo *)local_1c);
  GdipUtil::MeasureStringHelper
            (local_1c[0],*(Font **)(local_1c[0] + -0xc),(ushort *)param_3,0,(tagSIZE *)0x0,
             extraout_ECX,(tagSIZE *)extraout_ECX,piVar1,unaff_EDI);
  iVar2 = AddMeasureStringFudgeFactor(this,param_3->cx);
  param_3->cx = iVar2;
  ATL::CStringData::Release((CStringData *)(local_1c[0] + -0x10));
  GdipDeleteStringFormat(local_24);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerEventView::AddMeasureStringFudgeFactor
// Address: 1004cc3a   Size: 89 bytes
// Mangled: ?AddMeasureStringFudgeFactor@PhotoPickerEventView@@AAEHH@Z
// ==========================================================================
/* private: int __thiscall PhotoPickerEventView::AddMeasureStringFudgeFactor(int) */

int __thiscall
PhotoPickerEventView::AddMeasureStringFudgeFactor(PhotoPickerEventView *this,int param_1)

{
  Font *pFVar1;
  int iVar2;
  int iVar3;
  PhotoPickerEventView *local_8;
  
  local_8 = this;
  pFVar1 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x138);
  iVar2 = GdipGetFontStyle(*(undefined4 *)pFVar1,&local_8);
  if (iVar2 != 0) {
    *(int *)(pFVar1 + 4) = iVar2;
  }
  iVar2 = 10;
  if (((uint)local_8 & 1) != 0) {
    iVar2 = 0x14;
  }
  iVar3 = 0x6e;
  if (((uint)local_8 & 1) != 0) {
    iVar3 = 0x78;
  }
  iVar3 = (iVar3 * param_1) / 100;
  if (iVar3 < iVar2 + param_1) {
    iVar3 = iVar2 + param_1;
  }
  return iVar3;
}

// ==========================================================================
// PhotoPickerEventView::PaintIconEditField
// Address: 1004cc99   Size: 424 bytes
// Mangled: ?PaintIconEditField@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@PAUHWND__@@ABUtagRECT@@PBGPAVBitmap@3@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerEventView::PaintIconEditField(class Gdiplus::Graphics
   *,struct HWND__ *,struct tagRECT const &,unsigned short const *,class Gdiplus::Bitmap *,bool) */

void __thiscall
PhotoPickerEventView::PaintIconEditField
          (PhotoPickerEventView *this,Graphics *param_1,HWND__ *param_2,tagRECT *param_3,
          ushort *param_4,Bitmap *param_5,bool param_6)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  Font *pFVar6;
  StringFormat *in_stack_ffffff84;
  tagRECT *in_stack_ffffff88;
  GdiException local_6c [16];
  HWND__ *local_5c;
  HWND__ *local_58;
  PhotoPickerEventView *local_54;
  int local_50;
  tagRECT local_4c;
  Image *local_3c;
  undefined4 local_38;
  uint local_34;
  ulong local_30;
  int local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  local_8 = 0x1004cca5;
  local_5c = param_2;
  local_4c.bottom = (LONG)param_1;
  local_58 = (HWND__ *)param_4;
  local_3c = (Image *)param_5;
  local_54 = this;
  BVar3 = IsRectEmpty(param_3);
  if (BVar3 != 0) {
    return;
  }
  if (param_6) {
    PaintHotInPlaceEditFieldBackground((Graphics *)in_stack_ffffff84,in_stack_ffffff88);
  }
  iVar1 = param_3->right;
  local_2c = 0;
  iVar2 = param_3->left;
  local_30 = 0;
  uVar4 = Gdiplus::Image::GetWidth((Image *)param_5);
  if ((int)uVar4 <= iVar1 - iVar2) {
    local_2c = param_3->left + 2;
    uVar4 = Gdiplus::Image::GetHeight((Image *)param_5);
    iVar1 = param_3->bottom;
    iVar2 = param_3->top;
    uVar5 = Gdiplus::Image::GetWidth((Image *)param_5);
    local_30 = local_2c + uVar5;
    local_4c.right = Gdiplus::Image::GetHeight(local_3c);
    local_50 = local_2c;
    local_4c.left = (int)((iVar1 + iVar2) - uVar4) / 2;
    local_4c.top = uVar5;
    Gdiplus::Graphics::DrawImage((Graphics *)local_4c.bottom,local_3c,(Rect *)&local_50);
  }
  local_28[0].left = (local_30 - local_2c) + 2;
  if ((int)(local_30 - local_2c) < 1) {
    local_28[0].left = 0;
  }
  local_28[0].top = param_3->top;
  local_28[0].right = param_3->right;
  local_28[0].bottom = param_3->bottom;
  local_28[0].left = param_3->left + local_28[0].left;
  InflateRect(local_28,-2,-2);
  local_30 = GdipUtil::GetSysGdiplusColor((int)in_stack_ffffff84,(uchar)in_stack_ffffff88);
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)&local_4c,(Color *)&local_30);
  uVar4 = local_4c.right;
  local_8 = 0;
  local_4c.right = 0;
  if (uVar4 == 0) {
    local_38 = 0;
    uVar4 = GdipCreateStringFormat(0,0,&local_38);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_34 = 0;
    if (uVar4 == 0) {
      uVar4 = GdipSetStringFormatTrimming(local_38,3);
      if ((uVar4 == 0) && (uVar4 = GdipSetStringFormatFlags(local_38,0x5004), uVar4 == 0)) {
        pFVar6 = GdipUtil::SmartFontCacheEntry::GetFont
                           ((SmartFontCacheEntry *)&local_54->field_0x138);
        UIBase::DrawTextHandleRTL
                  (local_58,(Graphics *)pFVar6,(ushort *)local_28,(Font *)&local_38,&local_4c,
                   in_stack_ffffff84,(Brush *)in_stack_ffffff88);
        GdipDeleteStringFormat(local_38);
        GdipDeleteBrush(local_4c.top);
        return;
      }
      local_34 = uVar4;
    }
  }
  Base::GdiException::GdiException(local_6c,uVar4);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_6c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoPickerEventView::MeasureIconEditField
// Address: 1004ce48   Size: 228 bytes
// Mangled: ?MeasureIconEditField@PhotoPickerEventView@@AAEXPAVGraphics@Gdiplus@@PBGPAVBitmap@3@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::MeasureIconEditField(class Gdiplus::Graphics
   *,unsigned short const *,class Gdiplus::Bitmap *,struct tagSIZE *) */

void __thiscall
PhotoPickerEventView::MeasureIconEditField
          (PhotoPickerEventView *this,Graphics *param_1,ushort *param_2,Bitmap *param_3,
          tagSIZE *param_4)

{
  int iVar1;
  uint uVar2;
  StringFormat *extraout_ECX;
  uint *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_10;
  int local_c;
  Font *local_8;
  
  param_4->cx = 0;
  param_4->cy = 0;
  local_10 = 0;
  GdipCreateStringFormat(0,0,&local_10);
  local_c = 0;
  iVar1 = GdipSetStringFormatTrimming(local_10,3);
  if (iVar1 != 0) {
    local_c = iVar1;
  }
  iVar1 = GdipSetStringFormatFlags(local_10,0x5004);
  if (iVar1 != 0) {
    local_c = iVar1;
  }
  iVar1 = GdipSetStringFormatLineAlign(local_10,1);
  if (iVar1 != 0) {
    local_c = iVar1;
  }
  StringCchLengthW((ushort *)&local_8,(uint)unaff_EDI,unaff_ESI);
  GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x138);
  GdipUtil::MeasureStringHelper
            ((Graphics *)param_2,local_8,(ushort *)param_4,0,(tagSIZE *)0x0,extraout_ECX,
             (tagSIZE *)extraout_ECX,unaff_EDI,(int *)unaff_ESI);
  param_4->cx = param_4->cx + 4;
  param_4->cy = param_4->cy + 4;
  iVar1 = AddMeasureStringFudgeFactor(this,param_4->cx);
  param_4->cx = iVar1;
  uVar2 = Gdiplus::Image::GetWidth((Image *)param_3);
  param_4->cx = param_4->cx + uVar2 + 2;
  uVar2 = Gdiplus::Image::GetHeight((Image *)param_3);
  iVar1 = param_4->cy;
  if (param_4->cy <= (int)(uVar2 + 4)) {
    iVar1 = uVar2 + 4;
  }
  param_4->cy = iVar1;
  GdipDeleteStringFormat(local_10);
  return;
}

// ==========================================================================
// PhotoPickerEventView::EnsureExpandLinkFont
// Address: 1004cf32   Size: 50 bytes
// Mangled: ?EnsureExpandLinkFont@PhotoPickerEventView@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::EnsureExpandLinkFont(void) */

void __thiscall PhotoPickerEventView::EnsureExpandLinkFont(PhotoPickerEventView *this)

{
  Ptr<Gdiplus::Font> *this_00;
  Font *pFVar1;
  Font *unaff_ESI;
  double in_stack_00000004;
  FontStyle in_stack_0000000c;
  
  this_00 = (Ptr<Gdiplus::Font> *)((int)&this->field_0x130 + 4);
  if (*(int *)this_00 == 0) {
    GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x138);
    pFVar1 = GdipUtil::CreateVariantFont(unaff_ESI,in_stack_00000004,in_stack_0000000c);
    Base::Ptr<Gdiplus::Font>::Attach(this_00,pFVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView::DoesElementActAsExpandCollapse
// Address: 1004cf6a   Size: 24 bytes
// Mangled: ?DoesElementActAsExpandCollapse@PhotoPickerEventView@@CG_NI@Z
// ==========================================================================
/* private: static bool __stdcall PhotoPickerEventView::DoesElementActAsExpandCollapse(unsigned int)
    */

bool PhotoPickerEventView::DoesElementActAsExpandCollapse(uint param_1)

{
  bool bVar1;
  int in_ECX;
  
  bVar1 = true;
  if ((((in_ECX != 1) && (in_ECX != 6)) && (in_ECX != 0)) && (in_ECX != 2)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// PhotoPickerEventView::AccessibleElementIndexFromElementId
// Address: 1004cf88   Size: 58 bytes
// Mangled: ?AccessibleElementIndexFromElementId@PhotoPickerEventView@@CGKK@Z
// ==========================================================================
/* private: static unsigned long __stdcall
   PhotoPickerEventView::AccessibleElementIndexFromElementId(unsigned long) */

ulong PhotoPickerEventView::AccessibleElementIndexFromElementId(ulong param_1)

{
  uint in_ECX;
  
  if (6 < in_ECX) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (in_ECX != 0) {
    if (in_ECX == 3) {
      return 1;
    }
    if (in_ECX == 4) {
      return 2;
    }
    if (in_ECX == 5) {
      return 3;
    }
    if (in_ECX == 6) {
      return 4;
    }
  }
  return 0;
}

// ==========================================================================
// PhotoPickerEventView::EnsureRenameBitmap
// Address: 1004cfc8   Size: 41 bytes
// Mangled: ?EnsureRenameBitmap@PhotoPickerEventView@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::EnsureRenameBitmap(void) */

void __thiscall PhotoPickerEventView::EnsureRenameBitmap(PhotoPickerEventView *this)

{
  Ptr<Gdiplus::Bitmap> *this_00;
  Bitmap *pBVar1;
  ushort *unaff_ESI;
  ushort *unaff_retaddr;
  
  this_00 = (Ptr<Gdiplus::Bitmap> *)((int)&this->field_0x128 + 4);
  if (*(int *)this_00 == 0) {
    pBVar1 = GdipUtil::GdiplusBitmapFromResourceEx((HINSTANCE__ *)this,unaff_ESI,unaff_retaddr);
    Base::Ptr<Gdiplus::Bitmap>::Attach(this_00,pBVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView::EnsureAddTagsBitmap
// Address: 1004cff7   Size: 41 bytes
// Mangled: ?EnsureAddTagsBitmap@PhotoPickerEventView@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerEventView::EnsureAddTagsBitmap(void) */

void __thiscall PhotoPickerEventView::EnsureAddTagsBitmap(PhotoPickerEventView *this)

{
  Bitmap *pBVar1;
  ushort *unaff_ESI;
  ushort *unaff_retaddr;
  
  if (*(int *)&this->field_0x130 == 0) {
    pBVar1 = GdipUtil::GdiplusBitmapFromResourceEx((HINSTANCE__ *)this,unaff_ESI,unaff_retaddr);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x130,pBVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView::`vector_deleting_destructor'`adjustor{4}'
// Address: 1004d1b0   Size: 8 bytes
// Mangled: ??_EPhotoPickerEventView@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerEventView::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PhotoPickerEventView::_vector_deleting_destructor__adjustor_4__
          (PhotoPickerEventView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoPickerEventView *)((int)&this[-1].field_0x140 + 4),param_1);
  return pvVar1;
}

