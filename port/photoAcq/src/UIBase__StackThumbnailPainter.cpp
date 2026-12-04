// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: StackThumbnailPainter
#include "../compat.h"

// ==========================================================================
// UIBase__StackThumbnailPainter__PaintStackThumbnail
// Address: 1006d35c   Size: 616 bytes
// Mangled: ?PaintStackThumbnail@StackThumbnailPainter@UIBase@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@PAVBitmap@4@W4BorderType@ThumbnailAdornmentPainter@2@23_N@Z
// ==========================================================================
/* public: void __thiscall UIBase_StackThumbnailPainter_PaintStackThumbnail(class
   Graphics *,struct tagRECT const &,class Bitmap *,enum
   BorderType,class Bitmap *,enum
   BorderType,bool) */

void __thiscall
UIBase_StackThumbnailPainter_PaintStackThumbnail
          (StackThumbnailPainter *self,Graphics *param_1,tagRECT *param_2,Bitmap *param_3,
          BorderType param_4,Bitmap *param_5,BorderType param_6,bool param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tagSIZE *ptVar5;
  bool extraout_CL;
  bool extraout_CL_00;
  StackThumbnailPainter *this_00;
  StackThumbnailPainter *this_01;
  StackThumbnailPainter *this_02;
  StackThumbnailPainter *this_03;
  tagSIZE *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined3 in_stack_0000001d;
  tagSIZE *ptVar6;
  tagSIZE local_3c;
  tagSIZE local_34;
  tagSIZE local_2c;
  tagSIZE local_24;
  tagSIZE local_1c;
  tagSIZE local_14;
  StackThumbnailPainter *local_c;
  
  iVar1 = param_2->left;
  iVar4 = param_2->top;
  iVar2 = param_2->right;
  iVar3 = param_2->bottom;
  local_c = self;
  local_1c.cx = Gdiplus_Image_GetWidth((Image *)param_3);
  local_1c.cy = Gdiplus_Image_GetHeight((Image *)param_3);
  ThumbnailAdornmentPainter__GetAdornmentSize
            ((ThumbnailAdornmentPainter *)self,param_4,extraout_CL,&local_24);
  if (param_5 == (Bitmap *)0x0) {
    local_34.cx = local_24.cx + *(int *)&self->field_0x30;
    local_34.cy = local_24.cy + *(int *)&self->field_0x30;
    local_3c.cx = (iVar1 + iVar2) / 2;
    local_3c.cy = (iVar3 + iVar4) / 2;
    ptVar6 = &local_3c;
    ptVar5 = &local_34;
  }
  else {
    local_3c.cx = Gdiplus_Image_GetWidth((Image *)param_5);
    local_3c.cy = Gdiplus_Image_GetHeight((Image *)param_5);
    ThumbnailAdornmentPainter__GetAdornmentSize
              ((ThumbnailAdornmentPainter *)self,param_4,extraout_CL_00,&local_2c);
    local_14.cx = local_2c.cx + *(int *)&self->field_0x30;
    local_14.cy = local_2c.cy + *(int *)&self->field_0x30;
    GetRotatedBounds(this_00,&local_14,(double)CONCAT44(unaff_ESI,unaff_EDI),unaff_EBX);
    local_34.cx = iVar2 - local_2c.cx / 2;
    local_34.cy = local_2c.cy / 2 + iVar4;
    PaintSubThumbnail(self,param_1,param_5,&local_3c,param_6,&local_14,(tagPOINT *)&local_34,
                      (double)(ulonglong)_param_7,false);
    local_14.cx = local_24.cx + *(int *)&self->field_0x30;
    local_14.cy = local_24.cy + *(int *)&self->field_0x30;
    GetRotatedBounds(this_01,&local_14,(double)CONCAT44(unaff_ESI,unaff_EDI),unaff_EBX);
    GetRotatedBounds(this_02,&local_14,(double)CONCAT44(unaff_ESI,unaff_EDI),unaff_EBX);
    GetRotatedBounds(this_03,&local_14,(double)CONCAT44(unaff_ESI,unaff_EDI),unaff_EBX);
    self = local_c;
    local_24.cx = local_3c.cx / 2 + iVar1;
    local_24.cy = iVar3 - local_3c.cy / 2;
    iVar4 = local_34.cx / 2;
    local_3c.cy = iVar3 - local_34.cy / 2;
    local_34.cx = iVar1 + 4 + (local_3c.cx - local_2c.cx / 2);
    local_34.cy = iVar3 - local_2c.cy / 2;
    local_3c.cx = iVar1 + 1 + (local_3c.cx - iVar4);
    PaintSubThumbnail(local_c,param_1,(Bitmap *)0x0,&local_1c,2,&local_14,(tagPOINT *)&local_24,
                      (double)(ulonglong)_param_7,false);
    PaintSubThumbnail(self,param_1,(Bitmap *)0x0,&local_1c,2,&local_14,(tagPOINT *)&local_3c,
                      (double)(ulonglong)_param_7,false);
    ptVar6 = &local_34;
    ptVar5 = &local_14;
  }
  PaintSubThumbnail(self,param_1,param_3,&local_1c,param_4,ptVar5,(tagPOINT *)ptVar6,
                    (double)(ulonglong)_param_7,false);
  return;
}

// ==========================================================================
// PaintSubThumbnail
// Address: 1006d5ca   Size: 1053 bytes
// Mangled: ?PaintSubThumbnail@StackThumbnailPainter@UIBase@@AAEXPAVGraphics@Gdiplus@@PAVBitmap@4@ABUtagSIZE@@W4BorderType@ThumbnailAdornmentPainter@2@2ABUtagPOINT@@N_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall UIBase_StackThumbnailPainter_PaintSubThumbnail(class Graphics
   *,class Bitmap *,struct tagSIZE const &,enum
   BorderType,struct tagSIZE const &,struct tagPOINT const
   &,double,bool) */

void __thiscall
UIBase_StackThumbnailPainter_PaintSubThumbnail
          (StackThumbnailPainter *self,Graphics *param_1,Bitmap *param_2,tagSIZE *param_3,
          BorderType param_4,tagSIZE *param_5,tagPOINT *param_6,double param_7,bool param_8)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  Status SVar5;
  InterpolationMode IVar6;
  Status SVar7;
  PointF *extraout_ECX;
  Unit extraout_ECX_00;
  int iVar8;
  undefined3 in_stack_00000025;
  int *in_stack_ffffff60;
  uchar uVar9;
  tagRECT *in_stack_ffffff64;
  undefined1 local_90 [12];
  undefined4 *local_84;
  undefined4 local_80;
  Image local_7c;
  undefined4 *local_6c;
  float local_68;
  tagRECT local_64;
  undefined4 local_54;
  Status local_50;
  Unit local_4c;
  StackThumbnailPainter *local_48;
  int local_44;
  StackThumbnailPainter *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  LONG local_34;
  LONG local_30;
  undefined1 local_2c [8];
  Status local_24;
  StackThumbnailPainter *local_20;
  StackThumbnailPainter *local_1c [5];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x80;
  local_8 = 0x1006d5d9;
  iVar1 = param_5->cy;
  local_4c = param_6->x - param_5->cx / 2;
  iVar8 = local_4c + param_5->cx;
  local_48 = (StackThumbnailPainter *)(param_6->y - iVar1 / 2);
  puVar2 = local_48->pad_0x0;
  local_44 = iVar8;
  local_40 = (StackThumbnailPainter *)(puVar2 + iVar1);
  local_24 = (Status)(local_4c);
  local_20 = self;
  local_1c[0] = local_48;
  bVar4 = ThumbnailAdornmentPainter__GetAdornmentEdges
                    ((ThumbnailAdornmentPainter *)self,param_4,SUB41(iVar1,0),&local_64);
  if (bVar4) {
    local_4c = local_24 + local_64.left;
    local_48 = (StackThumbnailPainter *)((undefined1 *)local_64.top + (int)local_1c[0]->pad_0x0);
    local_44 = iVar8 - local_64.right;
    local_40 = (StackThumbnailPainter *)((int)(puVar2 + iVar1) - local_64.bottom);
  }
  local_1c[0] = (StackThumbnailPainter *)param_3->cy;
  local_24 = param_3->cx;
  GdipUtil_ScaleAspect
            (1,(int)&local_24,SUB41(local_1c,0),in_stack_ffffff60,&in_stack_ffffff64->left);
  GdipUtil_CenterInRect
            ((tagRECT *)local_1c[0],(int)&local_64,(int)in_stack_ffffff60,in_stack_ffffff64);
  uVar9 = (uchar)in_stack_ffffff64;
  GdipUtil_GetTransformAndRestore_GetTransformAndRestore
            ((GetTransformAndRestore *)local_90,param_1);
  local_8 = 0;
  GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_84,param_1,2);
  local_54 = 0;
  SVar5 = GdipCreateImageAttributes(&local_54);
  GhidraSub(&(local_8), 0, 1) = 2;
  local_50 = 0;
  if (SVar5 != 0) goto LAB_1006d9d0;
  SVar5 = GdipSetImageAttributesWrapMode(local_54,3,0xff000000,0);
  if (SVar5 != 0) {
    local_50 = SVar5;
    goto LAB_1006d9d0;
  }
  if ((double)CONCAT44(_param_8,GhidraSub(&(param_7), 4, 4)) == 0.0) {
LAB_1006d761:
    ThumbnailAdornmentPainter__PaintAdornment
              ((ThumbnailAdornmentPainter *)local_20,param_1,&local_64,param_4,true);
    iVar8 = local_64.right - local_64.left;
    IVar6 = 7;
    if (param_3->cx <= iVar8) {
      IVar6 = 5;
    }
    GdipUtil_SetInterpolationModeAndRestore_SetInterpolationModeAndRestore
              ((SetInterpolationModeAndRestore *)&local_6c,param_1,IVar6);
    GhidraSub(&(local_8), 0, 1) = 4;
    local_40 = (StackThumbnailPainter *)(local_64.bottom - local_64.top);
    local_4c = local_64.left;
    local_48 = (StackThumbnailPainter *)local_64.top;
    local_44 = iVar8;
    local_1c[0] = local_40;
    if (param_2 != (Bitmap *)0x0) {
      if ((double)CONCAT44(_param_8,GhidraSub(&(param_7), 4, 4)) == 0.0) {
        if (GhidraSub(&(param_7), 0, 1) != '\0') {
          local_4c = local_64.left + iVar8;
          local_44 = -iVar8;
        }
        SVar5 = Gdiplus_Graphics_DrawImage
                          (param_1,(Image *)param_2,(Rect *)&local_4c,0,0,param_3->cx,param_3->cy,
                           local_64.left,(ImageAttributes *)&local_54,
                           (_func_int_void_ptr *)local_64.left,(void *)local_64.left);
        if (SVar5 == 0) goto LAB_1006d98a;
      }
      else {
        Gdiplus_Bitmap_Bitmap((Bitmap *)&local_7c,param_3->cx + 4,param_3->cy + 4,0xe200b);
        SVar5 = (Status)local_7c.field_0x8;
        GhidraSub(&(local_8), 0, 1) = 5;
        GhidraSub(&(local_7c), 8, 4) = 0;
        if (SVar5 == 0) {
          local_34 = param_3->cx;
          local_30 = param_3->cy;
          local_20 = (StackThumbnailPainter *)0x0;
          local_3c = 2;
          local_38 = 2;
          SVar5 = GdipGetImageGraphicsContext(GhidraSub(&(local_7c), 4, 4),&local_20);
          GhidraSub(&(local_2c), 4, 4) = local_20;
          GhidraSub(&(local_8), 0, 1) = 6;
          local_24 = 0;
          if ((SVar5 == 0) &&
             (SVar5 = Gdiplus_Graphics_DrawImage
                                ((Graphics *)(local_2c + 4),(Image *)param_2,(Rect *)&local_3c,0,0,
                                 param_3->cx,param_3->cy,(Unit)(intptr_t)local_20,(ImageAttributes *)&local_54
                                 ,(_func_int_void_ptr *)local_20,local_20), SVar5 == 0)) {
            GhidraSub(&(local_8), 0, 1) = 5;
            GdipDeleteGraphics(GhidraSub(&(local_2c), 4, 4));
            local_44 = iVar8 + 4;
            local_48 = (StackThumbnailPainter *)
                       ((int)&((StackThumbnailPainter *)(local_64.top + -0x38))->field_0x30 + 6);
            local_4c = local_64.left - 2;
            local_40 = (StackThumbnailPainter *)(local_1c[0]->pad_0x0 + 4);
            if (GhidraSub(&(param_7), 0, 1) != '\0') {
              local_4c = local_4c + local_44;
              local_44 = -local_44;
            }
            local_20 = (StackThumbnailPainter *)0x0;
            SVar7 = GdipGetImageHeight(GhidraSub(&(local_7c), 4, 4),&local_20);
            local_1c[0] = (StackThumbnailPainter *)0x0;
            SVar5 = 0;
            if (SVar7 != 0) {
              SVar5 = SVar7;
            }
            SVar7 = GdipGetImageWidth(GhidraSub(&(local_7c), 4, 4),local_1c);
            GhidraSub(&(local_7c), 8, 4) = SVar5;
            if (SVar7 != 0) {
              GhidraSub(&(local_7c), 8, 4) = SVar7;
            }
            SVar5 = Gdiplus_Graphics_DrawImage
                              (param_1,&local_7c,(Rect *)&local_4c,0,0,(int)local_1c[0],
                               (int)local_20,extraout_ECX_00,(ImageAttributes *)&local_54,
                               (_func_int_void_ptr *)extraout_ECX_00,(void *)extraout_ECX_00);
            if (SVar5 == 0) {
              GdipDisposeImage(GhidraSub(&(local_7c), 4, 4));
              goto LAB_1006d98a;
            }
          }
        }
      }
      goto LAB_1006d9d0;
    }
    local_20 = (StackThumbnailPainter *)GdipUtil_GetSysGdiplusColor((int)in_stack_ffffff60,uVar9);
    Gdiplus_SolidBrush_SolidBrush((SolidBrush *)local_2c,(Color *)&local_20);
    SVar5 = local_24;
    GhidraSub(&(local_8), 0, 1) = 7;
    local_24 = 0;
    if (SVar5 != 0) goto LAB_1006d9d0;
    SVar5 = GdipFillRectangleI(*(undefined4 *)param_1,GhidraSub(&(local_2c), 4, 4),local_64.left,local_64.top,
                               iVar8,local_1c[0]);
    if (SVar5 == 0) {
      GdipDeleteBrush(GhidraSub(&(local_2c), 4, 4));
LAB_1006d98a:
      puVar3 = local_6c;
      iVar8 = GdipSetInterpolationMode(*local_6c,local_68);
      if (iVar8 != 0) {
        puVar3[1] = iVar8;
      }
      GdipDisposeImageAttributes(local_54);
      iVar8 = GdipSetSmoothingMode(*local_84,local_80);
      if (iVar8 != 0) {
        local_84[1] = iVar8;
      }
      GdipUtil__GetTransformAndRestore__dtor_GetTransformAndRestore((GetTransformAndRestore *)local_90);
      return;
    }
  }
  else {
    local_1c[0] = (StackThumbnailPainter *)0x0;
    local_24 = GdipCreateMatrix(local_1c);
    GhidraSub(&(local_2c), 4, 4) = local_1c[0];
    GhidraSub(&(local_8), 0, 1) = 3;
    local_6c = (undefined4*)(long long)(float)param_6->x;
    local_68 = (float)param_6->y;
    SVar5 = Gdiplus_Matrix_RotateAt
                      ((Matrix *)(local_2c + 4),(float)(intptr_t)&local_6c,extraout_ECX,
                       (MatrixOrder)(intptr_t)in_stack_ffffff60);
    if (SVar5 != 0) goto LAB_1006d9d0;
    SVar5 = GdipSetWorldTransform(*(undefined4 *)param_1,GhidraSub(&(local_2c), 4, 4));
    if (SVar5 == 0) {
      GdipDeleteMatrix(GhidraSub(&(local_2c), 4, 4));
      goto LAB_1006d761;
    }
  }
  *(Status *)(param_1 + 4) = SVar5;
LAB_1006d9d0:
  Base_GdiException_GdiException((GdiException *)&local_3c,SVar5);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_3c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// GetRotatedBounds
// Address: 1006d9ee   Size: 194 bytes
// Mangled: ?GetRotatedBounds@StackThumbnailPainter@UIBase@@AAEXABUtagSIZE@@NPAU3@@Z
// ==========================================================================
/* private: void __thiscall UIBase_StackThumbnailPainter_GetRotatedBounds(struct tagSIZE const
   &,double,struct tagSIZE *) */

void __thiscall
UIBase_StackThumbnailPainter_GetRotatedBounds
          (StackThumbnailPainter *self,tagSIZE *param_1,double param_2,tagSIZE *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double in_XMM3_Qa;
  int *in_stack_00000008;
  
  if (in_XMM3_Qa == 0.0) {
    iVar1 = param_1->cy;
    *in_stack_00000008 = param_1->cx;
    in_stack_00000008[1] = iVar1;
  }
  else {
    dVar3 = (in_XMM3_Qa * 3.141592653589793) / 180.0;
    dVar4 = dVar3;
    __o__libm_sse2_sin_precise();
    __libm_sse2_cos_precise();
    iVar1 = param_1->cx;
    iVar2 = param_1->cy;
    *in_stack_00000008 = (int)((double)iVar1 * ABS(dVar3) + (double)iVar2 * ABS(dVar4));
    in_stack_00000008[1] = (int)((double)iVar1 * ABS(dVar4) + (double)iVar2 * ABS(dVar3));
  }
  return;
}

