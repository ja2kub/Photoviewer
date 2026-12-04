// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::SelectyRect
#include "../types.h"

// ==========================================================================
// PicList::SelectyRect::IsInSelectyRect
// Address: 18008133c   Size: 30 bytes
// Mangled: ?IsInSelectyRect@SelectyRect@PicList@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl PicList::SelectyRect::IsInSelectyRect(void)const __ptr64 */

bool __thiscall PicList::SelectyRect::IsInSelectyRect(SelectyRect *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x40);
  return BVar1 != 0;
}

// ==========================================================================
// PicList::SelectyRect::BeginSelectyRect
// Address: 180089580   Size: 257 bytes
// Mangled: ?BeginSelectyRect@SelectyRect@PicList@@QEAA_NPEAUHWND__@@JJPEAUISelectyRectPaintCallback@2@@Z
// ==========================================================================
/* public: bool __cdecl PicList::SelectyRect::BeginSelectyRect(struct HWND__ *
   __ptr64,long,long,struct PicList::ISelectyRectPaintCallback * __ptr64) __ptr64 */

bool __thiscall
PicList::SelectyRect::BeginSelectyRect
          (SelectyRect *this,HWND__ *param_1,long param_2,long param_3,
          ISelectyRectPaintCallback *param_4)

{
  undefined8 uVar1;
  BOOL BVar2;
  HWND pHVar3;
  longlong lVar4;
  SelectyHDC local_38;
  
  BVar2 = IsWindow(param_1);
  if (BVar2 != 0) {
    FinishHelper(this,*(long *)((longlong)&this->field_0x10 + 4),*(long *)&this->field_0x18,true);
    SetCapture(param_1);
    pHVar3 = GetFocus();
    if (pHVar3 != param_1) {
      SetFocus(param_1);
    }
    pHVar3 = GetCapture();
    if (pHVar3 == param_1) {
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffc;
      this->field_0x28 = param_4;
      this->field_0x40 = param_1;
      SetLastPoints(this,param_2,param_3);
      uVar1 = *(undefined8 *)((longlong)&this->field_0x10 + 4);
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 | 2;
      lVar4 = this->field_0x28;
      *(undefined8 *)(this->pad_0x0 + 4) = uVar1;
      *(undefined8 *)((longlong)&this->field_0x8 + 4) =
           *(undefined8 *)((longlong)&this->field_0x18 + 4);
      if (lVar4 == 0) {
        lVar4 = PicListPrivate::SelectyHDC::SelectyHDC(&local_38,param_1);
        DrawXORRect(this,*(HDC__ **)(lVar4 + 8));
        PicListPrivate::SelectyHDC::~SelectyHDC(&local_38);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::SelectyRect::CutOffCoords
// Address: 180089740   Size: 43 bytes
// Mangled: ?CutOffCoords@SelectyRect@PicList@@AEBAXAEAJ0@Z
// ==========================================================================
/* private: void __cdecl PicList::SelectyRect::CutOffCoords(long & __ptr64,long & __ptr64)const
   __ptr64 */

void __thiscall PicList::SelectyRect::CutOffCoords(SelectyRect *this,long *param_1,long *param_2)

{
  int iVar1;
  
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  else if (*(int *)&this->field_0x38 < *param_1) {
    *param_1 = *(int *)&this->field_0x38;
  }
  if (*param_2 < 0) {
    *param_2 = 0;
    return;
  }
  iVar1 = *(int *)((longlong)&this->field_0x38 + 4);
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  return;
}

// ==========================================================================
// PicList::SelectyRect::DrawPrettyRect
// Address: 180089774   Size: 426 bytes
// Mangled: ?DrawPrettyRect@SelectyRect@PicList@@AEAAXAEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __cdecl PicList::SelectyRect::DrawPrettyRect(class Gdiplus::Graphics & __ptr64)
   __ptr64 */

void __thiscall PicList::SelectyRect::DrawPrettyRect(SelectyRect *this,Graphics *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  Status SVar5;
  Color *pCVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong local_res8 [2];
  int iVar11;
  Pen local_58;
  SolidBrush local_48;
  
  if ((*(uint *)this->pad_0x0 >> 1 & 1) != 0) {
    return;
  }
  local_48.pad_0x0 = (undefined1  [8])0x0;
  local_48.field_0x8 = 0;
  ToRectWithCutOff(this,(tagRECT *)&local_48);
  iVar11 = (int)local_48.field_0x8;
  uVar3 = local_48.pad_0x0._4_4_;
  iVar7 = local_48.field_0x8._4_4_ - local_48.pad_0x0._4_4_;
  uVar2 = local_48.pad_0x0._0_4_;
  iVar8 = iVar7 + -1;
  iVar9 = (int)local_48.field_0x8 - local_48.pad_0x0._0_4_;
  iVar10 = iVar9 + -1;
  if (iVar10 < 0) {
    return;
  }
  if (iVar8 < 0) {
    return;
  }
  uVar4 = GdipUtil::GetSysGdiplusColor(0xd,0xff);
  pCVar6 = (Color *)local_res8;
  local_res8[0] = uVar4;
  Gdiplus::Pen::Pen(&local_58,pCVar6,1.0);
  iVar1 = (int)local_58.field_0x8;
  local_58.field_0x8._0_4_ = 0;
  if ((iVar1 == 0) &&
     (SVar5 = Gdiplus::Pen::SetAlignment(&local_58,(PenAlignment)pCVar6), SVar5 == 0)) {
    if (iVar8 == 0) {
      iVar11 = iVar11 + -1;
      iVar7 = uVar3;
    }
    else {
      if (iVar10 != 0) {
        if ((1 < iVar10) && (1 < iVar8)) {
          local_res8[0] = uVar4 & 0xffffff | 0x40000000;
          Gdiplus::SolidBrush::SolidBrush(&local_48,(Color *)local_res8);
          iVar11 = (int)local_48.field_0x10;
          local_48.field_0x10._0_4_ = 0;
          if ((iVar11 != 0) ||
             (SVar5 = Gdiplus::Graphics::FillRectangle
                                (param_1,(Brush *)&local_48,uVar2 + 1,uVar3 + 1,iVar9 + -2,
                                 iVar7 + -2), SVar5 != 0)) {
            GdipDeleteBrush(local_48.field_0x8);
            goto LAB_1800898f0;
          }
          GdipDeleteBrush(local_48.field_0x8);
        }
        Gdiplus::Graphics::DrawRectangle(param_1,&local_58,uVar2,uVar3,iVar10,iVar8);
        goto LAB_1800898f0;
      }
      iVar7 = local_48.field_0x8._4_4_ + -1;
      iVar11 = uVar2;
    }
    Gdiplus::Graphics::DrawLine(param_1,&local_58,uVar2,uVar3,iVar11,iVar7);
  }
LAB_1800898f0:
  GdipDeletePen(local_58.pad_0x0);
  return;
}

// ==========================================================================
// PicList::SelectyRect::DrawXORRect
// Address: 180089928   Size: 70 bytes
// Mangled: ?DrawXORRect@SelectyRect@PicList@@AEBAXPEAUHDC__@@@Z
// ==========================================================================
/* private: void __cdecl PicList::SelectyRect::DrawXORRect(struct HDC__ * __ptr64)const __ptr64 */

void __thiscall PicList::SelectyRect::DrawXORRect(SelectyRect *this,HDC__ *param_1)

{
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  ToRectWithCutOff(this,&local_18);
  Rectangle(param_1,local_18.left,local_18.top,local_18.right,local_18.bottom);
  return;
}

// ==========================================================================
// PicList::SelectyRect::FinishHelper
// Address: 180089978   Size: 277 bytes
// Mangled: ?FinishHelper@SelectyRect@PicList@@AEAA_NJJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::SelectyRect::FinishHelper(long,long,bool) __ptr64 */

bool __thiscall
PicList::SelectyRect::FinishHelper(SelectyRect *this,long param_1,long param_2,bool param_3)

{
  HWND pHVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  HWND pHVar5;
  undefined1 auStack_c8 [32];
  tagRECT local_a8;
  WindowBufferedPainter local_98;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  bVar2 = IsInSelectyRect(this);
  bVar3 = false;
  if (bVar2) {
    if (this->field_0x28 == 0) {
      lVar4 = PicListPrivate::SelectyHDC::SelectyHDC
                        ((SelectyHDC *)&local_98,(HWND__ *)this->field_0x40);
      DrawXORRect(this,*(HDC__ **)(lVar4 + 8));
      PicListPrivate::SelectyHDC::~SelectyHDC((SelectyHDC *)&local_98);
    }
    else {
      local_a8.left = 0;
      local_a8.top = 0;
      local_a8.right = 0;
      local_a8.bottom = 0;
      ToRectWithCutOff(this,&local_a8);
      if ((local_a8.left < local_a8.right) && (local_a8.top < local_a8.bottom)) {
        GdipUtil::WindowBufferedPainter::WindowBufferedPainter
                  (&local_98,(HWND__ *)this->field_0x40,&local_a8);
        if (local_98.pad_0x0._32_4_ == 0) {
          (*(code *)**(undefined8 **)this->field_0x28)
                    ((undefined8 *)this->field_0x28,local_98.pad_0x0._40_8_,&local_a8);
        }
        GdipUtil::WindowBufferedPainter::~WindowBufferedPainter(&local_98);
      }
    }
    SetLastPoints(this,param_1,param_2);
    pHVar1 = (HWND)this->field_0x40;
    this->field_0x40 = 0;
    *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffe;
    *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 | (uint)param_3;
    pHVar5 = GetCapture();
    if (pHVar5 == pHVar1) {
      ReleaseCapture();
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// PicList::SelectyRect::GetSelectyRectBounds
// Address: 180089a94   Size: 80 bytes
// Mangled: ?GetSelectyRectBounds@SelectyRect@PicList@@QEBA_NAEAUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::SelectyRect::GetSelectyRectBounds(struct tagRECT & __ptr64)const
   __ptr64 */

bool __thiscall PicList::SelectyRect::GetSelectyRectBounds(SelectyRect *this,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((longlong)&this->field_0x10 + 4);
  iVar2 = (*(int *)((longlong)&this->field_0x8 + 4) - *(int *)((longlong)&this->field_0x18 + 4)) +
          *(int *)(this->pad_0x0 + 4);
  iVar3 = iVar2;
  if (iVar2 <= iVar1) {
    iVar3 = iVar1;
    iVar1 = iVar2;
  }
  param_1->left = iVar1;
  param_1->right = iVar3;
  iVar2 = (*(int *)&this->field_0x10 - *(int *)&this->field_0x20) + *(int *)&this->field_0x8;
  iVar1 = *(int *)&this->field_0x18;
  iVar3 = iVar2;
  if (iVar2 <= iVar1) {
    iVar3 = iVar1;
    iVar1 = iVar2;
  }
  param_1->top = iVar1;
  param_1->bottom = iVar3;
  return (bool)(~this->pad_0x0[0] & 1);
}

// ==========================================================================
// PicList::SelectyRect::MoveSelectyRect
// Address: 180089aec   Size: 491 bytes
// Mangled: ?MoveSelectyRect@SelectyRect@PicList@@QEAA_NJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl PicList::SelectyRect::MoveSelectyRect(long,long) __ptr64 */

bool __thiscall PicList::SelectyRect::MoveSelectyRect(SelectyRect *this,long param_1,long param_2)

{
  undefined8 uVar1;
  LONG left;
  LONG top;
  LONG right;
  LONG bottom;
  bool bVar2;
  bool bVar3;
  SelectyRect *this_00;
  undefined1 auStackY_e8 [32];
  tagRECT local_b8;
  tagRECT local_a8;
  undefined1 local_98 [32];
  int local_78;
  Graphics *local_70;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_e8;
  bVar2 = IsInSelectyRect(this);
  bVar3 = false;
  if (bVar2) {
    local_a8.left = 0;
    local_a8.top = 0;
    local_a8.right = 0;
    local_a8.bottom = 0;
    ToRectWithCutOff(this,&local_a8);
    uVar1 = *(undefined8 *)((longlong)&this->field_0x18 + 4);
    local_b8._0_8_ = uVar1;
    SetLastPoints(this,param_1,param_2);
    OffsetRect(&local_a8,(int)uVar1 - *(int *)((longlong)&this->field_0x18 + 4),
               local_b8.top - *(int *)&this->field_0x20);
    local_b8.left = 0;
    local_b8.top = 0;
    local_b8.right = 0;
    local_b8.bottom = 0;
    ToRectWithCutOff(this,&local_b8);
    bottom = local_b8.bottom;
    right = local_b8.right;
    left = local_b8.left;
    top = local_b8.top;
    if ((((local_a8.top != local_b8.top) || (local_a8.left != local_b8.left)) ||
        (local_a8.bottom != local_b8.bottom)) || (local_a8.right != local_b8.right)) {
      if (this->field_0x28 == 0) {
        PicListPrivate::SelectyHDC::SelectyHDC((SelectyHDC *)local_98,(HWND__ *)this->field_0x40);
        Rectangle((HDC)local_98._8_8_,local_a8.left,local_a8.top,local_a8.right,local_a8.bottom);
        Rectangle((HDC)local_98._8_8_,left,top,right,bottom);
        PicListPrivate::SelectyHDC::~SelectyHDC((SelectyHDC *)local_98);
      }
      else {
        if (local_a8.left < local_b8.left) {
          local_b8.left = local_a8.left;
        }
        if (local_a8.top < local_b8.top) {
          local_b8.top = local_a8.top;
        }
        if (local_b8.right < local_a8.right) {
          local_b8.right = local_a8.right;
        }
        if (local_b8.bottom < local_a8.bottom) {
          local_b8.bottom = local_a8.bottom;
        }
        this_00 = this;
        CutOffCoords(this,&local_b8.left,&local_b8.top);
        CutOffCoords(this_00,&local_b8.right,&local_b8.bottom);
        if ((local_b8.left < local_b8.right) && (local_b8.top < local_b8.bottom)) {
          GdipUtil::WindowBufferedPainter::WindowBufferedPainter
                    ((WindowBufferedPainter *)local_98,(HWND__ *)this->field_0x40,&local_b8);
          if (local_78 == 0) {
            (*(code *)**(undefined8 **)this->field_0x28)
                      ((undefined8 *)this->field_0x28,local_70,&local_b8);
            DrawPrettyRect(this,local_70);
          }
          GdipUtil::WindowBufferedPainter::~WindowBufferedPainter((WindowBufferedPainter *)local_98)
          ;
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// PicList::SelectyRect::PaintSelectyRect
// Address: 180089ce0   Size: 189 bytes
// Mangled: ?PaintSelectyRect@SelectyRect@PicList@@QEAA_NAEAVBufferedPainter@GdipUtil@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl PicList::SelectyRect::PaintSelectyRect(class GdipUtil::BufferedPainter &
   __ptr64) __ptr64 */

bool __thiscall PicList::SelectyRect::PaintSelectyRect(SelectyRect *this,BufferedPainter *param_1)

{
  HWND hWnd;
  bool bVar1;
  int iVar2;
  SelectyHDC local_38;
  
  bVar1 = IsInSelectyRect(this);
  if ((bVar1) && (*(int *)&param_1->field_0x20 == 0)) {
    iVar2 = GetScrollPos((HWND)this->field_0x40,0);
    hWnd = (HWND)this->field_0x40;
    *(int *)((longlong)&this->field_0x18 + 4) = iVar2;
    iVar2 = GetScrollPos(hWnd,1);
    *(int *)&this->field_0x20 = iVar2;
    if (this->field_0x28 == 0) {
      (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
      local_38.field_0x8 = (HDC__ *)param_1->field_0x8;
      local_38.pad_0x0 = (undefined1  [8])0x0;
      local_38.field_0x28._0_4_ = (uint)local_38.field_0x28 & 0xfffffffe;
      PicListPrivate::SelectyHDC::Construct(&local_38);
      DrawXORRect(this,local_38.field_0x8);
      PicListPrivate::SelectyHDC::~SelectyHDC(&local_38);
    }
    else {
      DrawPrettyRect(this,(Graphics *)param_1->field_0x28);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// PicList::SelectyRect::SetLastPoints
// Address: 180089da4   Size: 210 bytes
// Mangled: ?SetLastPoints@SelectyRect@PicList@@AEAAXJJ@Z
// ==========================================================================
/* private: void __cdecl PicList::SelectyRect::SetLastPoints(long,long) __ptr64 */

void __thiscall PicList::SelectyRect::SetLastPoints(SelectyRect *this,long param_1,long param_2)

{
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  long local_res10 [2];
  long local_res18 [2];
  tagRECT local_18;
  
  local_res10[0] = param_1;
  local_res18[0] = param_2;
  GetClientRect((HWND)this->field_0x40,(LPRECT)&this->field_0x30);
  CutOffCoords(this,local_res10,local_res18);
  pHVar1 = (HWND)this->field_0x40;
  *(long *)((longlong)&this->field_0x10 + 4) = local_res10[0];
  *(long *)&this->field_0x18 = local_res18[0];
  iVar2 = GetScrollPos(pHVar1,0);
  pHVar1 = (HWND)this->field_0x40;
  *(int *)((longlong)&this->field_0x18 + 4) = iVar2;
  iVar2 = GetScrollPos(pHVar1,1);
  *(int *)&this->field_0x20 = iVar2;
  if ((this->pad_0x0[0] & 2) != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetSelectyRectBounds(this,&local_18);
    iVar2 = local_18.right - local_18.left;
    if (iVar2 < 5) {
      if (local_18.bottom - local_18.top < 5) {
        return;
      }
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffd;
    }
    else {
      *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 & 0xfffffffd;
      iVar2 = local_18.bottom - local_18.top;
    }
    uVar3 = 0;
    if (iVar2 < 1) {
      uVar3 = 2;
    }
    *(uint *)this->pad_0x0 = *(uint *)this->pad_0x0 | uVar3;
  }
  return;
}

// ==========================================================================
// PicList::SelectyRect::ToRectWithCutOff
// Address: 180089e80   Size: 59 bytes
// Mangled: ?ToRectWithCutOff@SelectyRect@PicList@@AEBAXAEAUtagRECT@@@Z
// ==========================================================================
/* private: void __cdecl PicList::SelectyRect::ToRectWithCutOff(struct tagRECT & __ptr64)const
   __ptr64 */

void __thiscall PicList::SelectyRect::ToRectWithCutOff(SelectyRect *this,tagRECT *param_1)

{
  GetSelectyRectBounds(this,param_1);
  CutOffCoords(this,&param_1->left,&param_1->top);
  CutOffCoords(this,&param_1->right,&param_1->bottom);
  return;
}

