// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__StackThumbnailPainter
#include "../types.h"

// ==========================================================================
// UIBase__StackThumbnailPainter__StackThumbnailPainter
// Address: 18006d148   Size: 59 bytes
// Mangled: ??0StackThumbnailPainter@UIBase@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl UIBase__StackThumbnailPainter__StackThumbnailPainter(int) __ptr64 */

StackThumbnailPainter * __thiscall
UIBase__StackThumbnailPainter__StackThumbnailPainter(StackThumbnailPainter *self,int param_1)

{
  *(undefined4 *)self->pad_0x0 = 0x50;
  GdipUtil__ShadowPainter__ShadowPainter((ShadowPainter *)&self->field_0x8,4,100.0,0x60000000);
  *(undefined4 *)&self->field_0x38 = 0x50;
  return self;
}

// ==========================================================================
// UIBase__StackThumbnailPainter__GetRotatedBounds
// Address: 18006d1e8   Size: 184 bytes
// Mangled: ?GetRotatedBounds@StackThumbnailPainter@UIBase@@AEAAXAEBUtagSIZE@@NPEAU3@@Z
// ==========================================================================
/* private: void __cdecl UIBase__StackThumbnailPainter__GetRotatedBounds(struct tagSIZE const &
   __ptr64,double,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
UIBase__StackThumbnailPainter__GetRotatedBounds
          (StackThumbnailPainter *self,tagSIZE *param_1,double param_2,tagSIZE *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  
  if (param_2 == 0.0) {
    *param_3 = *param_1;
  }
  else {
    uVar5 = SUB84((param_2 * 3.141592653589793) / 180.0,0);
    dVar3 = (double)_o_sin(uVar5);
    dVar4 = (double)_o_cos(uVar5);
    iVar1 = param_1->cx;
    iVar2 = param_1->cy;
    param_3->cx = (int)((double)iVar1 * ABS(dVar4) + (double)iVar2 * ABS(dVar3));
    param_3->cy = (int)((double)iVar1 * ABS(dVar3) + (double)iVar2 * ABS(dVar4));
  }
  return;
}

// ==========================================================================
// UIBase__StackThumbnailPainter__PaintStackThumbnail
// Address: 18006d2dc   Size: 858 bytes
// Mangled: ?PaintStackThumbnail@StackThumbnailPainter@UIBase@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@PEAVBitmap@4@W4BorderType@ThumbnailAdornmentPainter@2@23_N@Z
// ==========================================================================
/* public: void __cdecl UIBase__StackThumbnailPainter__PaintStackThumbnail(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,class Gdiplus__Bitmap * __ptr64,enum
   UIBase__ThumbnailAdornmentPainter__BorderType,class Gdiplus__Bitmap * __ptr64,enum
   UIBase__ThumbnailAdornmentPainter__BorderType,bool) __ptr64 */

void __thiscall
UIBase__StackThumbnailPainter__PaintStackThumbnail
          (StackThumbnailPainter *self,Graphics *param_1,tagRECT *param_2,Bitmap *param_3,
          BorderType param_4,Bitmap *param_5,BorderType param_6,bool param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tagSIZE *ptVar4;
  int iVar5;
  StackThumbnailPainter *this_00;
  undefined1 uVar6;
  tagSIZE local_res8;
  tagSIZE local_res18;
  tagPOINT *ptVar7;
  double dVar8;
  bool bVar9;
  tagSIZE local_88;
  tagSIZE local_80;
  tagPOINT local_78;
  tagSIZE local_70 [9];
  
  iVar1 = param_2->left;
  iVar5 = param_2->top;
  iVar2 = param_2->right;
  iVar3 = param_2->bottom;
  local_res18.cx = Gdiplus__Image__GetWidth((Image *)param_3);
  uVar6 = SUB81(param_2,0);
  local_res18.cy = Gdiplus__Image__GetHeight((Image *)param_3);
  local_res8.cx = 0;
  local_res8.cy = 0;
  ThumbnailAdornmentPainter__GetAdornmentSize
            ((ThumbnailAdornmentPainter *)self,param_4,(bool)uVar6,&local_res8);
  if (param_5 == (Bitmap *)0x0) {
    local_70[0].cx = local_res8.cx + *(int *)&self->field_0x38;
    local_70[0].cy = local_res8.cy + *(int *)&self->field_0x38;
    GhidraSub((void *)&(param_5), 0, 4) = (iVar2 + iVar1) / 2;
    GhidraSub((void *)&(param_5), 4, 4) = (iVar5 + iVar3) / 2;
    ptVar7 = (tagPOINT *)&param_5;
    dVar8 = 10.0;
    ptVar4 = local_70;
    bVar9 = param_7;
  }
  else {
    local_70[0].cx = Gdiplus__Image__GetWidth((Image *)param_5);
    local_70[0].cy = Gdiplus__Image__GetHeight((Image *)param_5);
    local_88.cx = 0;
    local_88.cy = 0;
    ThumbnailAdornmentPainter__GetAdornmentSize
              ((ThumbnailAdornmentPainter *)self,param_4,(bool)uVar6,&local_88);
    local_80.cy = local_88.cy + *(int *)&self->field_0x38;
    local_80.cx = local_88.cx + *(int *)&self->field_0x38;
    local_88.cx = 0;
    local_88.cy = 0;
    GetRotatedBounds((StackThumbnailPainter *)(ulonglong)(uint)local_80.cy,&local_80,20.0,&local_88)
    ;
    bVar9 = param_7;
    local_78.x = iVar2 - local_88.cx / 2;
    local_78.y = local_88.cy / 2 + iVar5;
    PaintSubThumbnail(self,param_1,param_5,local_70,param_6,&local_80,&local_78,20.0,param_7);
    GhidraSub((void *)&(param_5), 0, 4) = local_res8.cx + *(int *)&self->field_0x38;
    GhidraSub((void *)&(param_5), 4, 4) = local_res8.cy + *(int *)&self->field_0x38;
    this_00 = (StackThumbnailPainter *)(ulonglong)GhidraSub((void *)&(param_5), 4, 4);
    local_res8.cx = 0;
    local_res8.cy = 0;
    local_80.cx = 0;
    local_80.cy = 0;
    local_88.cx = 0;
    local_88.cy = 0;
    GetRotatedBounds(this_00,(tagSIZE *)&param_5,10.0,&local_res8);
    GetRotatedBounds(this_00,(tagSIZE *)&param_5,5.0,&local_80);
    GetRotatedBounds(this_00,(tagSIZE *)&param_5,0.0,&local_88);
    iVar5 = local_res8.cx;
    local_70[0].cx =
         (int)((longlong)((ulonglong)(uint)(iVar5 >> 0x1f) << 0x20 | (ulonglong)(uint)local_res8.cx)
              / 2) + iVar1;
    local_70[0].cy = iVar3 - local_res8.cy / 2;
    local_res8.cy = iVar3 - local_80.cy / 2;
    local_res8.cx = iVar1 + 1 + (iVar5 - local_80.cx / 2);
    local_78.x = iVar1 + 4 + (iVar5 - local_88.cx / 2);
    local_78.y = iVar3 - local_88.cy / 2;
    PaintSubThumbnail(self,param_1,(Bitmap *)0x0,&local_res18,2,(tagSIZE *)&param_5,
                      (tagPOINT *)local_70,10.0,bVar9);
    PaintSubThumbnail(self,param_1,(Bitmap *)0x0,&local_res18,2,(tagSIZE *)&param_5,
                      (tagPOINT *)&local_res8,5.0,bVar9);
    ptVar7 = &local_78;
    dVar8 = 0.0;
    ptVar4 = (tagSIZE *)&param_5;
  }
  PaintSubThumbnail(self,param_1,param_3,&local_res18,param_4,ptVar4,ptVar7,dVar8,bVar9);
  return;
}

// ==========================================================================
// UIBase__StackThumbnailPainter__PaintSubThumbnail
// Address: 18006d640   Size: 1408 bytes
// Mangled: ?PaintSubThumbnail@StackThumbnailPainter@UIBase@@AEAAXPEAVGraphics@Gdiplus@@PEAVBitmap@4@AEBUtagSIZE@@W4BorderType@ThumbnailAdornmentPainter@2@2AEBUtagPOINT@@N_N@Z
// ==========================================================================
/* private: void __cdecl UIBase__StackThumbnailPainter__PaintSubThumbnail(class Gdiplus__Graphics *
   __ptr64,class Gdiplus__Bitmap * __ptr64,struct tagSIZE const & __ptr64,enum
   UIBase__ThumbnailAdornmentPainter__BorderType,struct tagSIZE const & __ptr64,struct tagPOINT
   const & __ptr64,double,bool) __ptr64 */

void __thiscall
UIBase__StackThumbnailPainter__PaintSubThumbnail
          (StackThumbnailPainter *self,Graphics *param_1,Bitmap *param_2,tagSIZE *param_3,
          BorderType param_4,tagSIZE *param_5,tagPOINT *param_6,double param_7,bool param_8)

{
  tagPOINT tVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  Status SVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  InterpolationMode IVar12;
  MatrixOrder MVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  StackThumbnailPainter *local_res8;
  Unit in_stack_ffffffffffffff00;
  _func_int_void_ptr *in_stack_ffffffffffffff10;
  void *in_stack_ffffffffffffff18;
  tagRECT local_d8;
  Image local_c8;
  undefined8 local_b0;
  tagSIZE tStack_a8;
  GdiException local_98;
  ImageAttributes local_80;
  SetInterpolationModeAndRestore local_70;
  SetSmoothingModeAndRestore local_60;
  GetTransformAndRestore local_50 [2];
  
  iVar15 = param_6->x - param_5->cx / 2;
  iVar14 = param_6->y - param_5->cy / 2;
  iVar7 = iVar15 + param_5->cx;
  iVar16 = param_5->cy + iVar14;
  GhidraSub((void *)&(local_b0), 0, 4) = 0;
  GhidraSub((void *)&(local_b0), 4, 4) = 0;
  tStack_a8.cx = 0;
  tStack_a8.cy = 0;
  local_res8 = self;
  local_d8.left = iVar15;
  local_d8.top = iVar14;
  local_d8.right = iVar7;
  local_d8.bottom = iVar16;
  bVar6 = ThumbnailAdornmentPainter__GetAdornmentEdges
                    ((ThumbnailAdornmentPainter *)self,param_4,SUB81(param_6,0),(tagRECT *)local_b0)
  ;
  if (bVar6) {
    local_d8.left = GhidraSub((void *)&(local_b0), 0, 4) + iVar15;
    local_d8.top = GhidraSub((void *)&(local_b0), 4, 4) + iVar14;
    local_d8.right = iVar7 - tStack_a8.cx;
    local_d8.bottom = iVar16 - tStack_a8.cy;
  }
  GhidraSub((void *)&(local_b0), 0, 4) = 0;
  GhidraSub((void *)&(local_b0), 4, 4) = 0;
  tStack_a8.cx = 0;
  tStack_a8.cy = 0;
  MVar13 = param_3->cy;
  GdipUtil__FitAspectInRect(&local_d8,true,param_3->cx,MVar13,(tagRECT *)local_b0);
  GdipUtil__GetTransformAndRestore__GetTransformAndRestore(local_50,param_1);
  GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore(&local_60,param_1,2);
  GhidraArrFill((void *)&(local_80.pad_0x0), (undefined8)0x0, 8);
  iVar7 = GdipCreateImageAttributes(&local_80);
  GhidraSub((void *)&(local_80.field_0x8), 0, 4) = 0;
  if (iVar7 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_c8,iVar7);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  GhidraSub((void *)&(param_5), 0, 4) = 0xff000000;
  SVar8 = Gdiplus__ImageAttributes__SetWrapMode(&local_80,3,(Color *)&param_5,MVar13);
  dVar2 = param_7;
  if (SVar8 != 0) {
    Base__GdiException__GdiException((GdiException *)&local_c8,SVar8);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (param_7 != 0.0) {
    Gdiplus__Matrix__Matrix((Matrix *)&local_98);
    tVar1 = *param_6;
    GhidraSub((void *)&(param_6), 0, 4) = (float)tVar1.x;
    GhidraSub((void *)&(param_6), 4, 4) = (float)tVar1.y;
    SVar8 = Gdiplus__Matrix__RotateAt((Matrix *)&local_98,(float)dVar2,(PointF *)&param_6,MVar13);
    if (SVar8 != 0) {
      Base__GdiException__GdiException((GdiException *)&local_c8,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar8 = Gdiplus__Graphics__SetTransform(param_1,(Matrix *)&local_98);
    if (SVar8 != 0) {
      Base__GdiException__GdiException((GdiException *)&local_c8,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipDeleteMatrix(GhidraSub((void *)&(local_98.pad_0x0), 0, 8));
  }
  ThumbnailAdornmentPainter__PaintAdornment
            ((ThumbnailAdornmentPainter *)local_res8,param_1,(tagRECT *)local_b0,param_4,true);
  uVar3 = GhidraSub((void *)&(local_b0), 0, 4);
  iVar7 = tStack_a8.cx - GhidraSub((void *)&(local_b0), 0, 4);
  IVar12 = 5;
  if (iVar7__param_3cx) {
    IVar12 = 7;
  }
  GdipUtil__SetInterpolationModeAndRestore__SetInterpolationModeAndRestore(&local_70,param_1,IVar12)
  ;
  uVar4 = GhidraSub((void *)&(local_b0), 4, 4);
  iVar16 = tStack_a8.cy - GhidraSub((void *)&(local_b0), 4, 4);
  local_d8.left = uVar3;
  local_d8.top = GhidraSub((void *)&(local_b0), 4, 4);
  local_d8.right = iVar7;
  local_d8.bottom = iVar16;
  if (param_2 == (Bitmap *)0x0) {
    uVar11 = GdipUtil__GetSysGdiplusColor(8,' ');
    local_res8 = (StackThumbnailPainter *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),uVar11);
    Gdiplus__SolidBrush__SolidBrush((SolidBrush *)&local_c8,(Color *)&local_res8);
    iVar14 = (int)local_c8.field_0x10;
    GhidraSub((void *)&(local_c8.field_0x10), 0, 4) = 0;
    if (iVar14 != 0) {
      Base__GdiException__GdiException(&local_98,iVar14);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar8 = Gdiplus__Graphics__FillRectangle(param_1,(Brush *)&local_c8,uVar3,uVar4,iVar7,iVar16);
    if (SVar8 != 0) {
      Base__GdiException__GdiException(&local_98,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipDeleteBrush(local_c8.field_0x8);
  }
  else if (dVar2 == 0.0) {
    if (param_8 != false) {
      local_d8.left = uVar3 + iVar7;
      local_d8.right = -iVar7;
    }
    SVar8 = Gdiplus__Graphics__DrawImage
                      (param_1,(Image *)param_2,(Rect *)&local_d8,0,0,param_3->cx,param_3->cy,
                       in_stack_ffffffffffffff00,&local_80,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18);
    if (SVar8 != 0) {
      Base__GdiException__GdiException((GdiException *)&local_c8,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
  }
  else {
    Gdiplus__Bitmap__Bitmap((Bitmap *)&local_c8,param_3->cx + 4,param_3->cy + 4,0xe200b);
    iVar14 = (int)local_c8.field_0x10;
    GhidraSub((void *)&(local_c8.field_0x10), 0, 4) = 0;
    if (iVar14 != 0) {
      Base__GdiException__GdiException(&local_98,iVar14);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    tStack_a8 = *param_3;
    GhidraSub((void *)&(local_b0), 0, 4) = 2;
    GhidraSub((void *)&(local_b0), 4, 4) = 2;
    Gdiplus__Graphics__Graphics((Graphics *)&local_98,&local_c8);
    uVar5 = GhidraSub((void *)&(local_98.pad_0x0), 8, 4);
    GhidraSub((void *)&(local_98.pad_0x0), 8, 4) = 0;
    if (uVar5 != 0) {
      Base__GdiException__GdiException((GdiException *)local_b0,uVar5);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_b0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar8 = Gdiplus__Graphics__DrawImage
                      ((Graphics *)&local_98,(Image *)param_2,(Rect *)local_b0,0,0,param_3->cx,
                       param_3->cy,in_stack_ffffffffffffff00,&local_80,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18);
    if (SVar8 != 0) {
      Base__GdiException__GdiException((GdiException *)local_b0,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_b0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipDeleteGraphics(GhidraSub((void *)&(local_98.pad_0x0), 0, 8));
    local_d8.left = uVar3 + -2;
    local_d8.top = uVar4 + -2;
    local_d8.right = iVar7 + 4;
    local_d8.bottom = iVar16 + 4;
    if (param_8 != false) {
      local_d8.left = local_d8.right + local_d8.left;
      local_d8.right = -local_d8.right;
    }
    uVar9 = Gdiplus__Image__GetHeight(&local_c8);
    uVar10 = Gdiplus__Image__GetWidth(&local_c8);
    SVar8 = Gdiplus__Graphics__DrawImage
                      (param_1,&local_c8,(Rect *)&local_d8,0,0,uVar10,uVar9,
                       in_stack_ffffffffffffff00,&local_80,in_stack_ffffffffffffff10,
                       in_stack_ffffffffffffff18);
    if (SVar8 != 0) {
      Base__GdiException__GdiException(&local_98,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipDisposeImage(local_c8.field_0x8);
  }
  Gdiplus__Graphics__SetInterpolationMode
            ((Graphics *)local_70.pad_0x0,(InterpolationMode)local_70.field_0x8);
  GdipDisposeImageAttributes(local_80.pad_0x0);
  Gdiplus__Graphics__SetSmoothingMode
            ((Graphics *)local_60.pad_0x0,(SmoothingMode)local_60.field_0x8);
  GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore(local_50);
  return;
}

