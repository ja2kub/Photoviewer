// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::SelectyRect
#include "../types.h"

// ==========================================================================
// PicList::SelectyRect::ToRectWithCutOff
// Address: 10084a7b   Size: 51 bytes
// Mangled: ?ToRectWithCutOff@SelectyRect@PicList@@ABEXAAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall PicList::SelectyRect::ToRectWithCutOff(struct tagRECT &)const  */

void __thiscall PicList::SelectyRect::ToRectWithCutOff(SelectyRect *this,tagRECT *param_1)

{
  GetSelectyRectBounds(this,param_1);
  CutOffCoords(this,&param_1->left,&param_1->top);
  CutOffCoords(this,&param_1->right,&param_1->bottom);
  return;
}

// ==========================================================================
// PicList::SelectyRect::PaintSelectyRect
// Address: 10084bab   Size: 149 bytes
// Mangled: ?PaintSelectyRect@SelectyRect@PicList@@QAE_NAAVBufferedPainter@GdipUtil@@@Z
// ==========================================================================
/* public: bool __thiscall PicList::SelectyRect::PaintSelectyRect(class GdipUtil::BufferedPainter &)
    */

bool __thiscall PicList::SelectyRect::PaintSelectyRect(SelectyRect *this,BufferedPainter *param_1)

{
  HWND hWnd;
  code *pcVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  undefined1 local_20 [20];
  uint local_c;
  
  BVar3 = IsWindow(*(HWND *)&this->field_0x38);
  if ((BVar3 == 0) || (*(int *)&param_1->field_0x18 != 0)) {
    bVar2 = false;
  }
  else {
    iVar4 = GetScrollPos(*(HWND *)&this->field_0x38,0);
    hWnd = *(HWND *)&this->field_0x38;
    *(int *)((int)&this->field_0x18 + 4) = iVar4;
    iVar4 = GetScrollPos(hWnd,1);
    *(int *)&this->field_0x20 = iVar4;
    if (*(int *)((int)&this->field_0x20 + 4) == 0) {
      pcVar1 = (code *)**(undefined4 **)param_1->pad_0x0;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(unaff_EDI,unaff_ESI);
      (*pcVar1)();
      local_20._4_4_ = *(undefined4 *)(param_1->pad_0x0 + 4);
      local_20._0_4_ = 0;
      local_c = local_c & 0xfffffffe;
      PicListPrivate::SelectyHDC::Construct((SelectyHDC *)local_20);
      DrawXORRect(this,(HDC__ *)local_20._4_4_);
      PicListPrivate::SelectyHDC::~SelectyHDC((SelectyHDC *)local_20);
    }
    else {
      DrawPrettyRect(this,*(Graphics **)((int)&param_1->field_0x18 + 4));
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// PicList::SelectyRect::GetSelectyRectBounds
// Address: 10084c46   Size: 81 bytes
// Mangled: ?GetSelectyRectBounds@SelectyRect@PicList@@QBE_NAAUtagRECT@@@Z
// ==========================================================================
/* public: bool __thiscall PicList::SelectyRect::GetSelectyRectBounds(struct tagRECT &)const  */

bool __thiscall PicList::SelectyRect::GetSelectyRectBounds(SelectyRect *this,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (*(int *)((int)&this->field_0x8 + 4) - *(int *)((int)&this->field_0x18 + 4)) +
          *(int *)(this->pad_0x0 + 4);
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  iVar2 = iVar3;
  if (iVar3 <= iVar1) {
    iVar2 = iVar1;
    iVar1 = iVar3;
  }
  param_1->left = iVar1;
  param_1->right = iVar2;
  iVar3 = (*(int *)&this->field_0x10 - *(int *)&this->field_0x20) + *(int *)&this->field_0x8;
  iVar1 = *(int *)&this->field_0x18;
  iVar2 = iVar3;
  if (iVar3 <= iVar1) {
    iVar2 = iVar1;
    iVar1 = iVar3;
  }
  param_1->top = iVar1;
  param_1->bottom = iVar2;
  return (bool)(~this->pad_0x0[0] & 1);
}

// ==========================================================================
// PicList::SelectyRect::BeginSelectyRect
// Address: 10084c9d   Size: 176 bytes
// Mangled: ?BeginSelectyRect@SelectyRect@PicList@@QAE_NPAUHWND__@@JJPAUISelectyRectPaintCallback@2@@Z
// ==========================================================================
/* public: bool __thiscall PicList::SelectyRect::BeginSelectyRect(struct HWND__ *,long,long,struct
   PicList::ISelectyRectPaintCallback *) */

bool __thiscall
PicList::SelectyRect::BeginSelectyRect
          (SelectyRect *this,HWND__ *param_1,long param_2,long param_3,
          ISelectyRectPaintCallback *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  BOOL BVar3;
  HWND pHVar4;
  int iVar5;
  SelectyHDC local_1c;
  
  BVar3 = IsWindow(param_1);
  if (BVar3 != 0) {
    FinishHelper(this,*(long *)((int)&this->field_0x10 + 4),*(long *)&this->field_0x18,true);
    SetCapture(param_1);
    pHVar4 = GetFocus();
    if (pHVar4 != param_1) {
      SetFocus(param_1);
    }
    pHVar4 = GetCapture();
    if (pHVar4 == param_1) {
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffc;
      *(ISelectyRectPaintCallback **)((int)&this->field_0x20 + 4) = param_4;
      *(HWND__ **)&this->field_0x38 = param_1;
      SetLastPoints(this,param_2,param_3);
      uVar1 = *(undefined4 *)((int)&this->field_0x10 + 4);
      uVar2 = *(undefined4 *)&this->field_0x18;
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 | 2;
      iVar5 = *(int *)((int)&this->field_0x20 + 4);
      *(undefined4 *)(this->pad_0x0 + 4) = uVar1;
      uVar1 = *(undefined4 *)((int)&this->field_0x18 + 4);
      *(undefined4 *)&this->field_0x8 = uVar2;
      uVar2 = *(undefined4 *)&this->field_0x20;
      *(undefined4 *)((int)&this->field_0x8 + 4) = uVar1;
      *(undefined4 *)&this->field_0x10 = uVar2;
      if (iVar5 == 0) {
        iVar5 = PicListPrivate::SelectyHDC::SelectyHDC(&local_1c,param_1);
        DrawXORRect(this,*(HDC__ **)(iVar5 + 4));
        PicListPrivate::SelectyHDC::~SelectyHDC(&local_1c);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::SelectyRect::MoveSelectyRect
// Address: 10084d53   Size: 404 bytes
// Mangled: ?MoveSelectyRect@SelectyRect@PicList@@QAE_NJJ@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: bool __thiscall PicList::SelectyRect::MoveSelectyRect(long,long) */

bool __thiscall PicList::SelectyRect::MoveSelectyRect(SelectyRect *this,long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  BOOL BVar5;
  undefined1 local_84 [24];
  undefined **local_6c [6];
  int local_54;
  ItemData *local_50;
  HDC local_3c;
  HWND local_38;
  tagRECT local_34;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x74;
  local_8 = 0x10084d5f;
  BVar5 = IsWindow(*(HWND *)&this->field_0x38);
  if (BVar5 == 0) {
    bVar4 = false;
  }
  else {
    ToRectWithCutOff(this,&local_34);
    iVar1 = *(int *)((int)&this->field_0x18 + 4);
    iVar2 = *(int *)&this->field_0x20;
    SetLastPoints(this,param_1,param_2);
    OffsetRect(&local_34,iVar1 - *(int *)((int)&this->field_0x18 + 4),
               iVar2 - *(int *)&this->field_0x20);
    ToRectWithCutOff(this,&local_24);
    if ((((local_34.top != local_24.top) || (local_34.left != local_24.left)) ||
        (local_34.bottom != local_24.bottom)) || (local_34.right != local_24.right)) {
      if (*(int *)((int)&this->field_0x20 + 4) == 0) {
        PicListPrivate::SelectyHDC::SelectyHDC((SelectyHDC *)local_84,*(HWND__ **)&this->field_0x38)
        ;
        Rectangle((HDC)local_84._4_4_,local_34.left,local_34.top,local_34.right,local_34.bottom);
        Rectangle((HDC)local_84._4_4_,local_24.left,local_24.top,local_24.right,local_24.bottom);
        PicListPrivate::SelectyHDC::~SelectyHDC((SelectyHDC *)local_84);
      }
      else {
        if (local_34.left < local_24.left) {
          local_24.left = local_34.left;
        }
        if (local_34.top < local_24.top) {
          local_24.top = local_34.top;
        }
        if (local_24.right < local_34.right) {
          local_24.right = local_34.right;
        }
        if (local_24.bottom < local_34.bottom) {
          local_24.bottom = local_34.bottom;
        }
        CutOffCoords(this,&local_24.left,&local_24.top);
        CutOffCoords(this,&local_24.right,&local_24.bottom);
        if ((local_24.left < local_24.right) && (local_24.top < local_24.bottom)) {
          local_38 = *(HWND *)&this->field_0x38;
          local_3c = (HDC)0x0;
          local_3c = GetDC(local_38);
          GdipUtil::BufferedPainter::BufferedPainter((BufferedPainter *)local_6c,local_3c,&local_24)
          ;
          local_6c[0] = &GdipUtil::BufferedPainter::_vftable_;
          local_8 = 0;
          if (local_54 == 0) {
            pcVar3 = *(code **)**(undefined4 **)((int)&this->field_0x20 + 4);
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_50,(uint)&local_24);
            (*pcVar3)();
            DrawPrettyRect(this,(Graphics *)local_50);
          }
          GdipUtil::BufferedPainter::~BufferedPainter((BufferedPainter *)local_6c);
          WTL::CClientDC::~CClientDC((CClientDC *)&local_3c);
        }
      }
    }
    bVar4 = true;
  }
  return bVar4;
}

// ==========================================================================
// PicList::SelectyRect::FinishHelper
// Address: 10084f06   Size: 253 bytes
// Mangled: ?FinishHelper@SelectyRect@PicList@@AAE_NJJ_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: bool __thiscall PicList::SelectyRect::FinishHelper(long,long,bool) */

bool __thiscall
PicList::SelectyRect::FinishHelper(SelectyRect *this,long param_1,long param_2,bool param_3)

{
  code *pcVar1;
  HWND pHVar2;
  bool bVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  undefined **local_68 [6];
  int local_50;
  ItemData *local_4c;
  HDC local_38;
  HWND local_34;
  undefined1 local_30 [12];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x58;
  local_8 = 0x10084f12;
  BVar4 = IsWindow(*(HWND *)&this->field_0x38);
  if (BVar4 == 0) {
    bVar3 = false;
  }
  else {
    if (*(int *)((int)&this->field_0x20 + 4) == 0) {
      iVar5 = PicListPrivate::SelectyHDC::SelectyHDC
                        ((SelectyHDC *)local_30,*(HWND__ **)&this->field_0x38);
      DrawXORRect(this,*(HDC__ **)(iVar5 + 4));
      PicListPrivate::SelectyHDC::~SelectyHDC((SelectyHDC *)local_30);
    }
    else {
      ToRectWithCutOff(this,(tagRECT *)(local_30 + 8));
      if (((int)local_30._8_4_ < local_20) && (local_24 < local_1c)) {
        local_34 = *(HWND *)&this->field_0x38;
        local_38 = (HDC)0x0;
        local_38 = GetDC(local_34);
        GdipUtil::BufferedPainter::BufferedPainter
                  ((BufferedPainter *)local_68,local_38,(tagRECT *)(local_30 + 8));
        local_68[0] = &GdipUtil::BufferedPainter::_vftable_;
        local_8 = 0;
        if (local_50 == 0) {
          pcVar1 = *(code **)**(undefined4 **)((int)&this->field_0x20 + 4);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_4c,(uint)(local_30 + 8));
          (*pcVar1)();
        }
        GdipUtil::BufferedPainter::~BufferedPainter((BufferedPainter *)local_68);
        WTL::CClientDC::~CClientDC((CClientDC *)&local_38);
      }
    }
    SetLastPoints(this,param_1,param_2);
    pHVar2 = *(HWND *)&this->field_0x38;
    *(undefined4 *)&this->field_0x38 = 0;
    *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffe | (uint)param_3;
    pHVar6 = GetCapture();
    if (pHVar6 == pHVar2) {
      ReleaseCapture();
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// PicList::SelectyRect::SetLastPoints
// Address: 10085009   Size: 153 bytes
// Mangled: ?SetLastPoints@SelectyRect@PicList@@AAEXJJ@Z
// ==========================================================================
/* private: void __thiscall PicList::SelectyRect::SetLastPoints(long,long) */

void __thiscall PicList::SelectyRect::SetLastPoints(SelectyRect *this,long param_1,long param_2)

{
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  tagRECT local_14;
  
  GetClientRect(*(HWND *)&this->field_0x38,(LPRECT)&this->field_0x28);
  CutOffCoords(this,&param_1,&param_2);
  pHVar1 = *(HWND *)&this->field_0x38;
  *(long *)((int)&this->field_0x10 + 4) = param_1;
  *(long *)&this->field_0x18 = param_2;
  iVar2 = GetScrollPos(pHVar1,0);
  pHVar1 = *(HWND *)&this->field_0x38;
  *(int *)((int)&this->field_0x18 + 4) = iVar2;
  iVar2 = GetScrollPos(pHVar1,1);
  *(int *)&this->field_0x20 = iVar2;
  if ((this->pad_0x0[0] & 2) != 0) {
    GetSelectyRectBounds(this,&local_14);
    if (local_14.right - local_14.left < 5) {
      if (local_14.bottom - local_14.top < 5) {
        return;
      }
      uVar3 = 0;
      if (local_14.right - local_14.left < 1) {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 0;
      if (local_14.bottom - local_14.top < 1) {
        uVar3 = 2;
      }
    }
    *(uint *)this->pad_0x0 = uVar3 | *(uint *)this->pad_0x0 & 0xfffffffd;
  }
  return;
}

// ==========================================================================
// PicList::SelectyRect::CutOffCoords
// Address: 100850a8   Size: 55 bytes
// Mangled: ?CutOffCoords@SelectyRect@PicList@@ABEXAAJ0@Z
// ==========================================================================
/* private: void __thiscall PicList::SelectyRect::CutOffCoords(long &,long &)const  */

void __thiscall PicList::SelectyRect::CutOffCoords(SelectyRect *this,long *param_1,long *param_2)

{
  int iVar1;
  
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  else if (*(int *)&this->field_0x30 < *param_1) {
    *param_1 = *(int *)&this->field_0x30;
  }
  if (*param_2 < 0) {
    *param_2 = 0;
  }
  else {
    iVar1 = *(int *)((int)&this->field_0x30 + 4);
    if (iVar1 < *param_2) {
      *param_2 = iVar1;
    }
  }
  return;
}

// ==========================================================================
// PicList::SelectyRect::DrawXORRect
// Address: 100850e5   Size: 42 bytes
// Mangled: ?DrawXORRect@SelectyRect@PicList@@ABEXPAUHDC__@@@Z
// ==========================================================================
/* private: void __thiscall PicList::SelectyRect::DrawXORRect(struct HDC__ *)const  */

void __thiscall PicList::SelectyRect::DrawXORRect(SelectyRect *this,HDC__ *param_1)

{
  tagRECT local_14;
  
  ToRectWithCutOff(this,&local_14);
  Rectangle(param_1,local_14.left,local_14.top,local_14.right,local_14.bottom);
  return;
}

// ==========================================================================
// PicList::SelectyRect::DrawPrettyRect
// Address: 10085115   Size: 350 bytes
// Mangled: ?DrawPrettyRect@SelectyRect@PicList@@AAEXAAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __thiscall PicList::SelectyRect::DrawPrettyRect(class Gdiplus::Graphics &) */

void __thiscall PicList::SelectyRect::DrawPrettyRect(SelectyRect *this,Graphics *param_1)

{
  int iVar1;
  uchar unaff_SI;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int iVar4;
  int iVar5;
  tagRECT local_30;
  SolidBrush local_20;
  int local_10;
  ulong local_c [2];
  
  if ((*(uint *)this->pad_0x0 >> 1 & 1) != 0) {
    return;
  }
  ToRectWithCutOff(this,&local_30);
  iVar2 = local_30.bottom - local_30.top;
  iVar4 = local_30.right - local_30.left;
  iVar3 = iVar2 + -1;
  iVar5 = iVar4 + -1;
  if (iVar5 < 0) {
    return;
  }
  if (iVar3 < 0) {
    return;
  }
  local_c[0] = GdipUtil::GetSysGdiplusColor(unaff_EDI,unaff_SI);
  local_20.field_0x8._4_4_ = 0;
  iVar1 = GdipCreatePen1(local_c[0],0x3f800000,0,(undefined1 *)((int)&local_20.field_0x8 + 4));
  local_10 = 0;
  if (iVar1 != 0) goto LAB_10085263;
  iVar1 = GdipSetPenMode(local_20.field_0x8._4_4_,1);
  if (iVar1 != 0) {
    local_10 = iVar1;
    goto LAB_10085263;
  }
  if (iVar3 == 0) {
    iVar2 = local_30.right + -1;
    local_30.bottom = local_30.top;
  }
  else {
    if (iVar5 != 0) {
      if ((iVar5 < 2) || (iVar3 < 2)) {
LAB_10085248:
        iVar2 = GdipDrawRectangleI(*(undefined4 *)param_1,local_20.field_0x8._4_4_,local_30.left,
                                   local_30.top,iVar5,iVar3);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
      }
      else {
        local_c[0] = local_c[0] & 0xffffff | 0x40000000;
        Gdiplus::SolidBrush::SolidBrush(&local_20,(Color *)local_c);
        if ((int)local_20.field_0x8 == 0) {
          iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_20.pad_0x0._4_4_,local_30.left + 1
                                     ,local_30.top + 1,iVar4 + -2,iVar2 + -2);
          if (iVar2 == 0) {
            GdipDeleteBrush(local_20.pad_0x0._4_4_);
            goto LAB_10085248;
          }
          *(int *)(param_1 + 4) = iVar2;
        }
        GdipDeleteBrush(local_20.pad_0x0._4_4_);
      }
      goto LAB_10085263;
    }
    local_30.bottom = local_30.bottom + -1;
    iVar2 = local_30.left;
  }
  iVar2 = GdipDrawLineI(*(undefined4 *)param_1,local_20.field_0x8._4_4_,local_30.left,local_30.top,
                        iVar2,local_30.bottom);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
LAB_10085263:
  GdipDeletePen(local_20.field_0x8._4_4_);
  return;
}

