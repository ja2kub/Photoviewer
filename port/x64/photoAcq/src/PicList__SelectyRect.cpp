// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__SelectyRect
#include "../types.h"

// ==========================================================================
// PicList__SelectyRect__IsInSelectyRect
// Address: 18008133c   Size: 30 bytes
// Mangled: ?IsInSelectyRect@SelectyRect@PicList@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl PicList__SelectyRect__IsInSelectyRect(void)const __ptr64 */

bool __thiscall PicList__SelectyRect__IsInSelectyRect(SelectyRect *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x40);
  return BVar1 != 0;
}

// ==========================================================================
// PicList__SelectyRect__BeginSelectyRect
// Address: 180089580   Size: 257 bytes
// Mangled: ?BeginSelectyRect@SelectyRect@PicList@@QEAA_NPEAUHWND__@@JJPEAUISelectyRectPaintCallback@2@@Z
// ==========================================================================
/* public: bool __cdecl PicList__SelectyRect__BeginSelectyRect(struct HWND__ *
   __ptr64,long,long,struct PicList__ISelectyRectPaintCallback * __ptr64) __ptr64 */

bool __thiscall
PicList__SelectyRect__BeginSelectyRect
          (SelectyRect *self,HWND__ *param_1,long param_2,long param_3,
          ISelectyRectPaintCallback *param_4)

{
  undefined8 uVar1;
  BOOL BVar2;
  HWND pHVar3;
  longlong lVar4;
  SelectyHDC local_38;
  
  BVar2 = IsWindow(param_1);
  if (BVar2 != 0) {
    FinishHelper(self,*(long *)((longlong)&self->field_0x10 + 4),*(long *)&self->field_0x18,true);
    SetCapture(param_1);
    pHVar3 = GetFocus();
    if (pHVar3 != param_1) {
      SetFocus(param_1);
    }
    pHVar3 = GetCapture();
    if (pHVar3 == param_1) {
      *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 & 0xfffffffc;
      self->field_0x28 = param_4;
      self->field_0x40 = param_1;
      SetLastPoints(self,param_2,param_3);
      uVar1 = *(undefined8 *)((longlong)&self->field_0x10 + 4);
      *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 | 2;
      lVar4 = self->field_0x28;
      *(undefined8 *)(self->pad_0x0 + 4) = uVar1;
      *(undefined8 *)((longlong)&self->field_0x8 + 4) =
           *(undefined8 *)((longlong)&self->field_0x18 + 4);
      if (lVar4 == 0) {
        lVar4 = PicListPrivate__SelectyHDC__SelectyHDC(&local_38,param_1);
        DrawXORRect(self,*(HDC__ **)(lVar4 + 8));
        PicListPrivate__SelectyHDC__dtor_SelectyHDC(&local_38);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList__SelectyRect__CutOffCoords
// Address: 180089740   Size: 43 bytes
// Mangled: ?CutOffCoords@SelectyRect@PicList@@AEBAXAEAJ0@Z
// ==========================================================================
/* private: void __cdecl PicList__SelectyRect__CutOffCoords(long & __ptr64,long & __ptr64)const
   __ptr64 */

void __thiscall PicList__SelectyRect__CutOffCoords(SelectyRect *self,long *param_1,long *param_2)

{
  int iVar1;
  
  if (*param_1 < 0) {
    *param_1 = 0;
  }
  else if (*(int *)&self->field_0x38 < *param_1) {
    *param_1 = *(int *)&self->field_0x38;
  }
  if (*param_2 < 0) {
    *param_2 = 0;
    return;
  }
  iVar1 = *(int *)((longlong)&self->field_0x38 + 4);
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  return;
}

// ==========================================================================
// PicList__SelectyRect__DrawPrettyRect
// Address: 180089774   Size: 426 bytes
// Mangled: ?DrawPrettyRect@SelectyRect@PicList@@AEAAXAEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __cdecl PicList__SelectyRect__DrawPrettyRect(class Gdiplus__Graphics & __ptr64)
   __ptr64 */

void __thiscall PicList__SelectyRect__DrawPrettyRect(SelectyRect *self,Graphics *param_1)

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
  
  if ((*(uint *)self->pad_0x0 >> 1 & 1) != 0) {
    return;
  }
  GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)0x0, 8);
  local_48.field_0x8 = 0;
  ToRectWithCutOff(self,(tagRECT *)&local_48);
  iVar11 = (int)local_48.field_0x8;
  uVar3 = GhidraSub((void *)&(local_48.pad_0x0), 4, 4);
  iVar7 = GhidraSub((void *)&(local_48.field_0x8), 4, 4) - GhidraSub((void *)&(local_48.pad_0x0), 4, 4);
  uVar2 = GhidraSub((void *)&(local_48.pad_0x0), 0, 4);
  iVar8 = iVar7 + -1;
  iVar9 = (int)local_48.field_0x8 - GhidraSub((void *)&(local_48.pad_0x0), 0, 4);
  iVar10 = iVar9 + -1;
  if (iVar10 < 0) {
    return;
  }
  if (iVar8 < 0) {
    return;
  }
  uVar4 = GdipUtil__GetSysGdiplusColor(0xd,0xff);
  pCVar6 = (Color *)local_res8;
  local_res8[0] = uVar4;
  Gdiplus__Pen__Pen(&local_58,pCVar6,1.0);
  iVar1 = (int)local_58.field_0x8;
  GhidraSub((void *)&(local_58.field_0x8), 0, 4) = 0;
  if ((iVar1 == 0) &&
     (SVar5 = Gdiplus__Pen__SetAlignment(&local_58,GhidraCast<PenAlignment>(pCVar6)), SVar5 == 0)) {
    if (iVar8 == 0) {
      iVar11 = iVar11 + -1;
      iVar7 = uVar3;
    }
    else {
      if (iVar10 != 0) {
        if ((1 < iVar10) && (1 < iVar8)) {
          local_res8[0] = uVar4 & 0xffffff | 0x40000000;
          Gdiplus__SolidBrush__SolidBrush(&local_48,(Color *)local_res8);
          iVar11 = (int)local_48.field_0x10;
          GhidraSub((void *)&(local_48.field_0x10), 0, 4) = 0;
          if ((iVar11 != 0) ||
             (SVar5 = Gdiplus__Graphics__FillRectangle
                                (param_1,(Brush *)&local_48,uVar2 + 1,uVar3 + 1,iVar9 + -2,
                                 iVar7 + -2), SVar5 != 0)) {
            GdipDeleteBrush(local_48.field_0x8);
            goto LAB_1800898f0;
          }
          GdipDeleteBrush(local_48.field_0x8);
        }
        Gdiplus__Graphics__DrawRectangle(param_1,&local_58,uVar2,uVar3,iVar10,iVar8);
        goto LAB_1800898f0;
      }
      iVar7 = GhidraSub((void *)&(local_48.field_0x8), 4, 4) + -1;
      iVar11 = uVar2;
    }
    Gdiplus__Graphics__DrawLine(param_1,&local_58,uVar2,uVar3,iVar11,iVar7);
  }
LAB_1800898f0:
  GdipDeletePen(local_58.pad_0x0);
  return;
}

// ==========================================================================
// PicList__SelectyRect__DrawXORRect
// Address: 180089928   Size: 70 bytes
// Mangled: ?DrawXORRect@SelectyRect@PicList@@AEBAXPEAUHDC__@@@Z
// ==========================================================================
/* private: void __cdecl PicList__SelectyRect__DrawXORRect(struct HDC__ * __ptr64)const __ptr64 */

void __thiscall PicList__SelectyRect__DrawXORRect(SelectyRect *self,HDC__ *param_1)

{
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  ToRectWithCutOff(self,&local_18);
  Rectangle(param_1,local_18.left,local_18.top,local_18.right,local_18.bottom);
  return;
}

// ==========================================================================
// PicList__SelectyRect__FinishHelper
// Address: 180089978   Size: 277 bytes
// Mangled: ?FinishHelper@SelectyRect@PicList@@AEAA_NJJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList__SelectyRect__FinishHelper(long,long,bool) __ptr64 */

bool __thiscall
PicList__SelectyRect__FinishHelper(SelectyRect *self,long param_1,long param_2,bool param_3)

{
  HWND pHVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  HWND pHVar5;
  undefined1 auStack_c8[32];
  tagRECT local_a8;
  WindowBufferedPainter local_98;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  bVar2 = IsInSelectyRect(self);
  bVar3 = false;
  if (bVar2) {
    if (self->field_0x28 == 0) {
      lVar4 = PicListPrivate__SelectyHDC__SelectyHDC
                        ((SelectyHDC *)&local_98,(HWND__ *)self->field_0x40);
      DrawXORRect(self,*(HDC__ **)(lVar4 + 8));
      PicListPrivate__SelectyHDC__dtor_SelectyHDC((SelectyHDC *)&local_98);
    }
    else {
      local_a8.left = 0;
      local_a8.top = 0;
      local_a8.right = 0;
      local_a8.bottom = 0;
      ToRectWithCutOff(self,&local_a8);
      if ((local_a8.left < local_a8.right) && (local_a8.top < local_a8.bottom)) {
        GdipUtil__WindowBufferedPainter__WindowBufferedPainter
                  (&local_98,(HWND__ *)self->field_0x40,&local_a8);
        if (GhidraSub((void *)&(local_98.pad_0x0), 32, 4) == 0) {
          (*(code *)**(undefined8 **)self->field_0x28)
                    ((undefined8 *)self->field_0x28,GhidraSub((void *)&(local_98.pad_0x0), 40, 8),&local_a8);
        }
        GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter(&local_98);
      }
    }
    SetLastPoints(self,param_1,param_2);
    pHVar1 = (HWND)self->field_0x40;
    self->field_0x40 = 0;
    *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 & 0xfffffffe;
    *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 | (uint)param_3;
    pHVar5 = GetCapture();
    if (pHVar5 == pHVar1) {
      ReleaseCapture();
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// PicList__SelectyRect__GetSelectyRectBounds
// Address: 180089a94   Size: 80 bytes
// Mangled: ?GetSelectyRectBounds@SelectyRect@PicList@@QEBA_NAEAUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl PicList__SelectyRect__GetSelectyRectBounds(struct tagRECT & __ptr64)const
   __ptr64 */

bool __thiscall PicList__SelectyRect__GetSelectyRectBounds(SelectyRect *self,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((longlong)&self->field_0x10 + 4);
  iVar2 = (*(int *)((longlong)&self->field_0x8 + 4) - *(int *)((longlong)&self->field_0x18 + 4)) +
          *(int *)(self->pad_0x0 + 4);
  iVar3 = iVar2;
  if (iVar2 <= iVar1) {
    iVar3 = iVar1;
    iVar1 = iVar2;
  }
  param_1->left = iVar1;
  param_1->right = iVar3;
  iVar2 = (*(int *)&self->field_0x10 - *(int *)&self->field_0x20) + *(int *)&self->field_0x8;
  iVar1 = *(int *)&self->field_0x18;
  iVar3 = iVar2;
  if (iVar2 <= iVar1) {
    iVar3 = iVar1;
    iVar1 = iVar2;
  }
  param_1->top = iVar1;
  param_1->bottom = iVar3;
  return (bool)(~self->pad_0x0[0] & 1);
}

// ==========================================================================
// PicList__SelectyRect__MoveSelectyRect
// Address: 180089aec   Size: 491 bytes
// Mangled: ?MoveSelectyRect@SelectyRect@PicList@@QEAA_NJJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl PicList__SelectyRect__MoveSelectyRect(long,long) __ptr64 */

bool __thiscall PicList__SelectyRect__MoveSelectyRect(SelectyRect *self,long param_1,long param_2)

{
  undefined8 uVar1;
  LONG left;
  LONG top;
  LONG right;
  LONG bottom;
  bool bVar2;
  bool bVar3;
  SelectyRect *this_00;
  undefined1 auStackY_e8[32];
  tagRECT local_b8;
  tagRECT local_a8;
  undefined1 local_98[32];
  int local_78;
  Graphics *local_70;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_e8;
  bVar2 = IsInSelectyRect(self);
  bVar3 = false;
  if (bVar2) {
    local_a8.left = 0;
    local_a8.top = 0;
    local_a8.right = 0;
    local_a8.bottom = 0;
    ToRectWithCutOff(self,&local_a8);
    uVar1 = *(undefined8 *)((longlong)&self->field_0x18 + 4);
    GhidraSub((void *)&(local_b8), 0, 8) = uVar1;
    SetLastPoints(self,param_1,param_2);
    OffsetRect(&local_a8,(int)uVar1 - *(int *)((longlong)&self->field_0x18 + 4),
               local_b8.top - *(int *)&self->field_0x20);
    local_b8.left = 0;
    local_b8.top = 0;
    local_b8.right = 0;
    local_b8.bottom = 0;
    ToRectWithCutOff(self,&local_b8);
    bottom = local_b8.bottom;
    right = local_b8.right;
    left = local_b8.left;
    top = local_b8.top;
    if ((((local_a8.top != local_b8.top) || (local_a8.left != local_b8.left)) ||
        (local_a8.bottom != local_b8.bottom)) || (local_a8.right != local_b8.right)) {
      if (self->field_0x28 == 0) {
        PicListPrivate__SelectyHDC__SelectyHDC((SelectyHDC *)local_98,(HWND__ *)self->field_0x40);
        Rectangle((HDC)GhidraSub((void *)&(local_98), 8, 8),local_a8.left,local_a8.top,local_a8.right,local_a8.bottom);
        Rectangle((HDC)GhidraSub((void *)&(local_98), 8, 8),left,top,right,bottom);
        PicListPrivate__SelectyHDC__dtor_SelectyHDC((SelectyHDC *)local_98);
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
        this_00 = self;
        CutOffCoords(self,&local_b8.left,&local_b8.top);
        CutOffCoords(this_00,&local_b8.right,&local_b8.bottom);
        if ((local_b8.left < local_b8.right) && (local_b8.top < local_b8.bottom)) {
          GdipUtil__WindowBufferedPainter__WindowBufferedPainter
                    ((WindowBufferedPainter *)local_98,(HWND__ *)self->field_0x40,&local_b8);
          if (local_78 == 0) {
            (*(code *)**(undefined8 **)self->field_0x28)
                      ((undefined8 *)self->field_0x28,local_70,&local_b8);
            DrawPrettyRect(self,local_70);
          }
          GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter((WindowBufferedPainter *)local_98)
          ;
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}

// ==========================================================================
// PicList__SelectyRect__PaintSelectyRect
// Address: 180089ce0   Size: 189 bytes
// Mangled: ?PaintSelectyRect@SelectyRect@PicList@@QEAA_NAEAVBufferedPainter@GdipUtil@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl PicList__SelectyRect__PaintSelectyRect(class GdipUtil__BufferedPainter &
   __ptr64) __ptr64 */

bool __thiscall PicList__SelectyRect__PaintSelectyRect(SelectyRect *self,BufferedPainter *param_1)

{
  HWND hWnd;
  bool bVar1;
  int iVar2;
  SelectyHDC local_38;
  
  bVar1 = IsInSelectyRect(self);
  if ((bVar1) && (*(int *)&param_1->field_0x20 == 0)) {
    iVar2 = GetScrollPos((HWND)self->field_0x40,0);
    hWnd = (HWND)self->field_0x40;
    *(int *)((longlong)&self->field_0x18 + 4) = iVar2;
    iVar2 = GetScrollPos(hWnd,1);
    *(int *)&self->field_0x20 = iVar2;
    if (self->field_0x28 == 0) {
      (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
      local_38.field_0x8 = (HDC__ *)param_1->field_0x8;
      GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
      GhidraSub((void *)&(local_38.field_0x28), 0, 4) = (uint)local_38.field_0x28 & 0xfffffffe;
      PicListPrivate__SelectyHDC__Construct(&local_38);
      DrawXORRect(self,local_38.field_0x8);
      PicListPrivate__SelectyHDC__dtor_SelectyHDC(&local_38);
    }
    else {
      DrawPrettyRect(self,(Graphics *)param_1->field_0x28);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// PicList__SelectyRect__SetLastPoints
// Address: 180089da4   Size: 210 bytes
// Mangled: ?SetLastPoints@SelectyRect@PicList@@AEAAXJJ@Z
// ==========================================================================
/* private: void __cdecl PicList__SelectyRect__SetLastPoints(long,long) __ptr64 */

void __thiscall PicList__SelectyRect__SetLastPoints(SelectyRect *self,long param_1,long param_2)

{
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  long local_res10 [2];
  long local_res18 [2];
  tagRECT local_18;
  
  local_res10[0] = param_1;
  local_res18[0] = param_2;
  GetClientRect((HWND)self->field_0x40,(LPRECT)&self->field_0x30);
  CutOffCoords(self,local_res10,local_res18);
  pHVar1 = (HWND)self->field_0x40;
  *(long *)((longlong)&self->field_0x10 + 4) = local_res10[0];
  *(long *)&self->field_0x18 = local_res18[0];
  iVar2 = GetScrollPos(pHVar1,0);
  pHVar1 = (HWND)self->field_0x40;
  *(int *)((longlong)&self->field_0x18 + 4) = iVar2;
  iVar2 = GetScrollPos(pHVar1,1);
  *(int *)&self->field_0x20 = iVar2;
  if ((self->pad_0x0[0] & 2) != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetSelectyRectBounds(self,&local_18);
    iVar2 = local_18.right - local_18.left;
    if (iVar2 < 5) {
      if (local_18.bottom - local_18.top < 5) {
        return;
      }
      *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 & 0xfffffffd;
    }
    else {
      *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 & 0xfffffffd;
      iVar2 = local_18.bottom - local_18.top;
    }
    uVar3 = 0;
    if (iVar2 < 1) {
      uVar3 = 2;
    }
    *(uint *)self->pad_0x0 = *(uint *)self->pad_0x0 | uVar3;
  }
  return;
}

// ==========================================================================
// PicList__SelectyRect__ToRectWithCutOff
// Address: 180089e80   Size: 59 bytes
// Mangled: ?ToRectWithCutOff@SelectyRect@PicList@@AEBAXAEAUtagRECT@@@Z
// ==========================================================================
/* private: void __cdecl PicList__SelectyRect__ToRectWithCutOff(struct tagRECT & __ptr64)const
   __ptr64 */

void __thiscall PicList__SelectyRect__ToRectWithCutOff(SelectyRect *self,tagRECT *param_1)

{
  GetSelectyRectBounds(self,param_1);
  CutOffCoords(self,&param_1->left,&param_1->top);
  CutOffCoords(self,&param_1->right,&param_1->bottom);
  return;
}

