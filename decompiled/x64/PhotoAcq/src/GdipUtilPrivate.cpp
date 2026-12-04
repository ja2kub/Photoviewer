// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::`dynamic_initializer_for_'g_FontCache''
// Address: 1800011b0   Size: 123 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x258,0x20,0x10,FontCacheEntry::FontCacheEntry,
             FontCacheEntry::~FontCacheEntry);
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x458,0x20,0x10,FontCacheEntry::FontCacheEntry,
             FontCacheEntry::~FontCacheEntry);
  memset(&g_FontCache,0,0x1f8);
  DAT_1800cee84 = 0;
  atexit(_dynamic_atexit_destructor_for__g_FontCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_initializer_for_'g_theBitmapCache''
// Address: 180001240   Size: 63 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_initializer_for__g_theBitmapCache__(void)

{
  _vector_constructor_iterator_
            (&DAT_1800cf298,0x10,10,BitmapCache::CacheBitmapData::CacheBitmapData);
  DAT_1800cf338 = 0;
  DAT_1800cf340 = 0;
  atexit(_dynamic_atexit_destructor_for__g_theBitmapCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate::DrawDib
// Address: 1800693ec   Size: 204 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::DrawDib(struct HDC__ * __ptr64,struct HBITMAP__ * __ptr64,struct
   tagRECT const & __ptr64) */

void __cdecl GdipUtilPrivate::DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

{
  HDC hdc;
  HGDIOBJ h;
  
  hdc = CreateCompatibleDC(param_1);
  if (hdc != (HDC)0x0) {
    TurnOffRtl(hdc);
    h = SelectObject(hdc,param_2);
    if (h != (HGDIOBJ)0x0) {
      BitBlt(param_1,param_3->left,param_3->top,param_3->right - param_3->left,
             param_3->bottom - param_3->top,hdc,0,0,0xcc0020);
      SelectObject(hdc,h);
    }
    DeleteDC(hdc);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::FillDib
// Address: 1800694c0   Size: 193 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YA_NPEAVBitmap@Gdiplus@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* bool __cdecl GdipUtilPrivate::FillDib(class Gdiplus::Bitmap * __ptr64,struct HBITMAP__ * __ptr64)
    */

bool __cdecl GdipUtilPrivate::FillDib(Bitmap *param_1,HBITMAP__ *param_2)

{
  int iVar1;
  Status SVar2;
  bool bVar3;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  bVar3 = false;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  iVar1 = GetObjectW(param_2,0x20,&local_28);
  if (iVar1 != 0) {
    local_4c = (undefined4)uStack_20;
    local_44 = (undefined4)uStack_20;
    local_40 = uStack_20._4_4_;
    local_38 = uStack_10;
    local_50 = local_28._4_4_;
    local_48 = local_28._4_4_;
    local_58 = 0;
    local_30 = 0;
    local_3c = 0xe200b;
    SVar2 = Gdiplus::Bitmap::LockBits(param_1,(Rect *)&local_58,5,0xe200b,(BitmapData *)&local_48);
    if (SVar2 == 0) {
      SVar2 = Gdiplus::Bitmap::UnlockBits(param_1,(BitmapData *)&local_48);
      bVar3 = false;
      if (SVar2 == 0) {
        bVar3 = true;
      }
    }
  }
  return bVar3;
}

// ==========================================================================
// GdipUtilPrivate::TurnOffRtl
// Address: 180069c94   Size: 51 bytes
// Mangled: ?TurnOffRtl@GdipUtilPrivate@@YAXPEAUHDC__@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::TurnOffRtl(struct HDC__ * __ptr64) */

void __cdecl GdipUtilPrivate::TurnOffRtl(HDC__ *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLayout(param_1);
  if ((DVar1 & 1) != 0) {
    SetLayout(param_1,DVar1 & 0xfffffffe);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate::BilinearFilter<GdipUtil::CBitmapForBilinearFilter>
// Address: 180069d04   Size: 1786 bytes
// Mangled: ??$BilinearFilter@VCBitmapForBilinearFilter@GdipUtil@@@GdipUtilPrivate@@YAJPEAVCBitmapForBilinearFilter@GdipUtil@@AEBTAffineMatrix@0@AEAUtagSIZE@@22_KPEAXPEAUIBilinearFilterInterrupt@2@@Z
// ==========================================================================
/* long __cdecl GdipUtilPrivate::BilinearFilter<class GdipUtil::CBitmapForBilinearFilter>(class
   GdipUtil::CBitmapForBilinearFilter * __ptr64,union GdipUtilPrivate::AffineMatrix const &
   __ptr64,struct tagSIZE & __ptr64,struct tagSIZE & __ptr64,struct tagSIZE & __ptr64,unsigned
   __int64,void * __ptr64,struct GdipUtil::IBilinearFilterInterrupt * __ptr64) */

long __cdecl
GdipUtilPrivate::BilinearFilter<GdipUtil::CBitmapForBilinearFilter>
          (CBitmapForBilinearFilter *param_1,AffineMatrix *param_2,tagSIZE *param_3,tagSIZE *param_4
          ,tagSIZE *param_5,__uint64 param_6,void *param_7,IBilinearFilterInterrupt *param_8)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  double dVar25;
  uint local_res8;
  int local_98;
  uint *local_90;
  
  if (param_1 == (CBitmapForBilinearFilter *)0x0) {
    lVar9 = -0x7ff8ffa9;
  }
  else {
    fVar2 = *(float *)param_2;
    iVar11 = param_5->cy;
    iVar7 = param_5->cx;
    iVar17 = (int)((*(float *)(param_2 + 8) * 0.0 + *(float *)param_2) * 65536.0);
    fVar3 = *(float *)(param_2 + 8);
    iVar14 = (int)((*(float *)(param_2 + 0xc) * 0.0 + *(float *)(param_2 + 4)) * 65536.0);
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_2 + 0xc);
    dVar25 = (double)_o_floor((double)(((float)iVar7 * *(float *)param_2 +
                                        (float)iVar11 * *(float *)(param_2 + 8) +
                                       *(float *)(param_2 + 0x10)) * 65536.0 + 512.0));
    local_98 = (int)dVar25;
    dVar25 = (double)_o_floor((double)(((float)iVar7 * *(float *)(param_2 + 4) +
                                        (float)iVar11 * *(float *)(param_2 + 0xc) +
                                       *(float *)(param_2 + 0x14)) * 65536.0 + 512.0));
    iVar24 = param_3->cx + -1;
    iVar22 = param_3->cy + -1;
    iVar7 = (int)dVar25;
    for (iVar11 = param_4->cy; 0 < iVar11; iVar11 = iVar11 + -1) {
      iVar23 = param_4->cx;
      local_90 = param_7;
      iVar10 = iVar23 * iVar14 + iVar7 >> 0x10;
      iVar8 = iVar23 * iVar17 + local_98 >> 0x10;
      if (((((local_98 >> 0x10 < 0) || (iVar24 <= local_98 >> 0x10)) || (iVar7 >> 0x10 < 0)) ||
          ((iVar22 <= iVar7 >> 0x10 || (iVar8 < 0)))) ||
         ((iVar24 <= iVar8 || ((iVar10 < 0 || (iVar22 <= iVar10)))))) {
        if (0 < iVar23) {
          puVar12 = param_7;
          local_res8 = local_98;
          param_8._0_4_ = iVar7;
          do {
            iVar8 = (uint)param_8;
            uVar1 = local_res8;
            uVar19 = (int)local_res8 >> 10 & 0x3f;
            iVar10 = (int)local_res8 >> 0x10;
            uVar16 = (int)(uint)param_8 >> 10 & 0x3f;
            iVar21 = (int)(uint)param_8 >> 0x10;
            if (iVar10 < 0) {
              if (-2 < iVar10) goto LAB_18006a1ab;
LAB_18006a352:
              uVar15 = 0;
            }
            else {
              if (iVar24 <= iVar10) {
LAB_18006a1ab:
                if (iVar10 <= iVar24) goto LAB_18006a1b5;
                goto LAB_18006a352;
              }
              if (iVar21 < 0) {
LAB_18006a1b5:
                if (-2 < iVar21) goto LAB_18006a1be;
                goto LAB_18006a352;
              }
              if (iVar21 < iVar22) {
                lVar6 = *(longlong *)param_1;
                puVar13 = (uint *)((ulonglong)(uint)(*(int *)(lVar6 + 8) * iVar21 + iVar10 * 4) +
                                  *(longlong *)(lVar6 + 0x10));
                uVar18 = *(uint *)((longlong)*(int *)(lVar6 + 8) + (longlong)puVar13);
                uVar20 = *(uint *)((longlong)*(int *)(lVar6 + 8) + 4 + (longlong)puVar13);
                iVar10 = 0x40 - uVar19;
                uVar15 = (((puVar13[1] >> 8 & 0xff00ff) * uVar19 +
                           (*puVar13 >> 8 & 0xff00ff) * iVar10 + 0x200020 >> 6 & 0xff00ff) *
                          (0x40 - uVar16) +
                         ((uVar18 >> 8 & 0xff00ff) * iVar10 +
                          (uVar20 >> 8 & 0xff00ff) * uVar19 + 0x200020 >> 6 & 0xff00ff) * uVar16) *
                         4 + 0x800080;
                uVar16 = ((uVar20 & 0xff00ff) * uVar19 + 0x200020 + (uVar18 & 0xff00ff) * iVar10 >>
                          6 & 0xff00ff) * uVar16 + 0x200020 +
                         ((puVar13[1] & 0xff00ff) * uVar19 + 0x200020 +
                          (*puVar13 & 0xff00ff) * iVar10 >> 6 & 0xff00ff) * (0x40 - uVar16) >> 6 ^
                         uVar15;
              }
              else {
LAB_18006a1be:
                if (iVar22 < iVar21) goto LAB_18006a352;
                uVar18 = 0;
                uVar20 = 0;
                local_res8 = 0;
                param_8._0_4_ = 0;
                if (-1 < iVar21) {
                  if (-1 < iVar10) {
                    uVar18 = *(uint *)((ulonglong)
                                       (uint)(iVar21 * *(int *)(*(longlong *)param_1 + 8) +
                                             iVar10 * 4) +
                                      *(longlong *)(*(longlong *)param_1 + 0x10));
                  }
                  if (iVar10 < iVar24) {
                    local_res8 = *(uint *)((ulonglong)
                                           (uint)(iVar21 * *(int *)(*(longlong *)param_1 + 8) + 4 +
                                                 iVar10 * 4) +
                                          *(longlong *)(*(longlong *)param_1 + 0x10));
                  }
                }
                if (iVar21 < iVar22) {
                  if (-1 < iVar10) {
                    uVar20 = *(uint *)((ulonglong)
                                       (uint)((iVar21 + 1) * *(int *)(*(longlong *)param_1 + 8) +
                                             iVar10 * 4) +
                                      *(longlong *)(*(longlong *)param_1 + 0x10));
                  }
                  if (iVar10 < iVar24) {
                    param_8._0_4_ =
                         *(uint *)((ulonglong)
                                   (uint)((iVar21 + 1) * *(int *)(*(longlong *)param_1 + 8) + 4 +
                                         iVar10 * 4) + *(longlong *)(*(longlong *)param_1 + 0x10));
                  }
                }
                iVar10 = 0x40 - uVar19;
                uVar15 = (((local_res8 >> 8 & 0xff00ff) * uVar19 +
                           (uVar18 >> 8 & 0xff00ff) * iVar10 + 0x200020 >> 6 & 0xff00ff) *
                          (0x40 - uVar16) +
                         ((uVar20 >> 8 & 0xff00ff) * iVar10 +
                          ((uint)param_8 >> 8 & 0xff00ff) * uVar19 + 0x200020 >> 6 & 0xff00ff) *
                         uVar16) * 4 + 0x800080;
                uVar16 = (((uint)param_8 & 0xff00ff) * uVar19 + 0x200020 +
                          (uVar20 & 0xff00ff) * iVar10 >> 6 & 0xff00ff) * uVar16 + 0x200020 +
                         ((local_res8 & 0xff00ff) * uVar19 + (uVar18 & 0xff00ff) * iVar10 + 0x200020
                          >> 6 & 0xff00ff) * (0x40 - uVar16) >> 6 ^ uVar15;
              }
              uVar15 = uVar16 & 0xff00ff ^ uVar15;
            }
            iVar23 = iVar23 + -1;
            local_res8 = uVar1 + iVar17;
            param_8._0_4_ = iVar8 + iVar14;
            *puVar12 = uVar15;
            puVar12 = puVar12 + 1;
          } while (0 < iVar23);
        }
      }
      else if (0 < iVar23) {
        iVar8 = iVar7;
        iVar10 = local_98;
        do {
          lVar6 = *(longlong *)param_1;
          uVar15 = iVar10 >> 10 & 0x3f;
          uVar18 = iVar8 >> 10 & 0x3f;
          puVar12 = (uint *)((ulonglong)
                             (uint)((iVar8 >> 0x10) * *(int *)(lVar6 + 8) + (iVar10 >> 0x10) * 4) +
                            *(longlong *)(lVar6 + 0x10));
          uVar16 = *(uint *)((longlong)*(int *)(lVar6 + 8) + 4 + (longlong)puVar12);
          uVar19 = *(uint *)((longlong)*(int *)(lVar6 + 8) + (longlong)puVar12);
          iVar21 = 0x40 - uVar15;
          uVar1 = (((uVar19 >> 8 & 0xff00ff) * iVar21 + (uVar16 >> 8 & 0xff00ff) * uVar15 + 0x200020
                    >> 6 & 0xff00ff) * uVar18 +
                  ((puVar12[1] >> 8 & 0xff00ff) * uVar15 +
                   (*puVar12 >> 8 & 0xff00ff) * iVar21 + 0x200020 >> 6 & 0xff00ff) * (0x40 - uVar18)
                  ) * 4 + 0x800080;
          iVar23 = iVar23 + -1;
          iVar10 = iVar10 + iVar17;
          *local_90 = (((uVar16 & 0xff00ff) * uVar15 + 0x200020 + (uVar19 & 0xff00ff) * iVar21 >> 6
                       & 0xff00ff) * uVar18 +
                       ((*puVar12 & 0xff00ff) * iVar21 + 0x200020 + (puVar12[1] & 0xff00ff) * uVar15
                        >> 6 & 0xff00ff) * (0x40 - uVar18) + 0x200020 >> 6 ^ uVar1) & 0xff00ff ^
                      uVar1;
          iVar8 = iVar8 + iVar14;
          local_90 = local_90 + 1;
        } while (0 < iVar23);
      }
      local_98 = local_98 + (int)((fVar2 * 0.0 + fVar3) * 65536.0);
      param_7 = (void *)((longlong)param_7 + (param_6 & 0xfffffffffffffffc));
      iVar7 = iVar7 + (int)((fVar4 * 0.0 + fVar5) * 65536.0);
    }
    lVar9 = 0;
  }
  return lVar9;
}

// ==========================================================================
// GdipUtilPrivate::GetFocusPen
// Address: 18006a700   Size: 189 bytes
// Mangled: ?GetFocusPen@GdipUtilPrivate@@YAXKKPEAPEAVPen@Gdiplus@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::GetFocusPen(unsigned long,unsigned long,class Gdiplus::Pen *
   __ptr64 * __ptr64) */

void __cdecl GdipUtilPrivate::GetFocusPen(ulong param_1,ulong param_2,Pen **param_3)

{
  int iVar1;
  Status SVar2;
  Pen *this;
  ulong local_res8 [2];
  ulong local_res10 [2];
  HatchBrush local_28;
  
  *param_3 = (Pen *)0x0;
  local_res8[0] = param_2;
  local_res10[0] = param_1;
  Gdiplus::HatchBrush::HatchBrush(&local_28,param_2,(Color *)local_res10,(Color *)local_res8);
  if ((int)local_28.field_0x10 == 0) {
    this = (Pen *)GdipAlloc(0x10);
    if (this != (Pen *)0x0) {
      *(undefined8 *)this->pad_0x0 = 0;
      iVar1 = GdipCreatePen2(local_28.field_0x8,0x3f800000,0,this);
      *(int *)&this->field_0x8 = iVar1;
      *(undefined4 *)&this->field_0x8 = 0;
      if (iVar1 == 0) {
        SVar2 = Gdiplus::Pen::SetAlignment(this,param_2);
        if (SVar2 == 0) {
          *param_3 = this;
          goto LAB_18006a7a7;
        }
      }
      GdipDeletePen(*(undefined8 *)this->pad_0x0);
      GdipFree(this);
    }
  }
LAB_18006a7a7:
                    /* WARNING: Could not recover jumptable at 0x00018006a7b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(local_28.field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate::ClampToByte<int>
// Address: 18006ba58   Size: 21 bytes
// ==========================================================================
ulonglong GdipUtilPrivate::ClampToByte<int>(uint param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if ((int)param_1 < 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = (ulonglong)(param_1 & 0xff);
  if (0xff < (int)param_1) {
    uVar1 = 0xff;
  }
  return uVar1;
}

// ==========================================================================
// GdipUtilPrivate::DrawGelcapInPath
// Address: 18008eed0   Size: 466 bytes
// Mangled: ?DrawGelcapInPath@GdipUtilPrivate@@YAXAEAVGraphics@Gdiplus@@AEAVGraphicsPath@3@AEBUtagRECT@@KKKKI@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::DrawGelcapInPath(class Gdiplus::Graphics & __ptr64,class
   Gdiplus::GraphicsPath & __ptr64,struct tagRECT const & __ptr64,unsigned long,unsigned
   long,unsigned long,unsigned long,unsigned int) */

void __cdecl
GdipUtilPrivate::DrawGelcapInPath
          (Graphics *param_1,GraphicsPath *param_2,tagRECT *param_3,ulong param_4,ulong param_5,
          ulong param_6,ulong param_7,uint param_8)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  Pen local_68;
  SolidBrush local_58;
  
  uVar1 = param_5;
  iVar4 = param_3->right - param_3->left;
  iVar6 = param_3->bottom - param_3->top;
  Gdiplus::SolidBrush::SolidBrush(&local_58,(Color *)&param_5);
  Gdiplus::Graphics::FillPath(param_1,(Brush *)&local_58,param_2);
  GdipDeleteBrush(CONCAT44(local_58.field_0x8._4_4_,(SmoothingMode)local_58.field_0x8));
  uVar3 = param_8;
  uVar2 = param_6;
  local_68.pad_0x0._0_4_ = param_3->left;
  uVar5 = uVar1 & 0xffffff;
  local_68.pad_0x0._4_4_ = param_3->bottom - param_8;
  local_68.field_0x8._4_4_ = param_8;
  local_68.field_0x8._0_4_ = iVar4;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,uVar5,param_6,1);
  local_68.pad_0x0._0_4_ = param_3->right - uVar3;
  local_68.pad_0x0._4_4_ = param_3->top;
  local_68.field_0x8._0_4_ = uVar3;
  local_68.field_0x8._4_4_ = iVar6;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,uVar5,uVar2,0);
  local_68.pad_0x0._0_4_ = param_3->left;
  local_68.pad_0x0._4_4_ = param_3->top;
  local_68.field_0x8._4_4_ = uVar3;
  local_68.field_0x8._0_4_ = iVar4;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,param_4,uVar5,1);
  local_68.pad_0x0._0_4_ = param_3->left;
  local_68.pad_0x0._4_4_ = param_3->top;
  local_68.field_0x8._0_4_ = uVar3;
  local_68.field_0x8._4_4_ = iVar6;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,param_4,uVar5,0);
  GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_58,param_1,4);
  param_5 = param_7;
  Gdiplus::Pen::Pen(&local_68,(Color *)&param_5,1.0);
  uVar3 = (uint)local_68.field_0x8;
  local_68.field_0x8._0_4_ = 0;
  if (uVar3 == 0) {
    Gdiplus::Graphics::DrawPath(param_1,&local_68,param_2);
  }
  GdipDeletePen(CONCAT44(local_68.pad_0x0._4_4_,local_68.pad_0x0._0_4_));
  Gdiplus::Graphics::SetSmoothingMode
            ((Graphics *)local_58.pad_0x0,(SmoothingMode)local_58.field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate::PaintGradRectInPath
// Address: 18008f0ac   Size: 268 bytes
// Mangled: ?PaintGradRectInPath@GdipUtilPrivate@@YAXAEAVGraphics@Gdiplus@@AEBVGraphicsPath@3@AEBVRect@3@KKW4LinearGradientMode@3@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate::PaintGradRectInPath(class Gdiplus::Graphics & __ptr64,class
   Gdiplus::GraphicsPath const & __ptr64,class Gdiplus::Rect const & __ptr64,unsigned long,unsigned
   long,enum Gdiplus::LinearGradientMode) */

void __cdecl
GdipUtilPrivate::PaintGradRectInPath
          (Graphics *param_1,GraphicsPath *param_2,Rect *param_3,ulong param_4,ulong param_5,
          LinearGradientMode param_6)

{
  ulong local_res20 [2];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  LinearGradientBrush local_38;
  GetClipAndRestore local_20;
  
  local_48 = (float)*(int *)param_3 - 0.5;
  local_40 = (float)*(int *)(param_3 + 8) + 1.0;
  local_44 = (float)*(int *)(param_3 + 4) - 0.5;
  local_3c = (float)*(int *)(param_3 + 0xc) + 1.0;
  local_res20[0] = param_4;
  Gdiplus::LinearGradientBrush::LinearGradientBrush
            (&local_38,(RectF *)&local_48,(Color *)local_res20,(Color *)&param_5,param_6);
  Gdiplus::LinearGradientBrush::SetBlendBellShape(&local_38,1.0,1.0);
  GdipUtil::GetClipAndRestore::GetClipAndRestore(&local_20,param_1);
  Gdiplus::Graphics::SetClip(param_1,param_3,1);
  Gdiplus::Graphics::FillPath(param_1,(Brush *)&local_38,param_2);
  GdipUtil::GetClipAndRestore::~GetClipAndRestore(&local_20);
  GdipDeleteBrush(local_38.field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_atexit_destructor_for_'g_FontCache''
// Address: 180097500   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_atexit_destructor_for__g_FontCache__(void)

{
  FontCache::~FontCache(&g_FontCache);
  return;
}

// ==========================================================================
// GdipUtilPrivate::`dynamic_atexit_destructor_for_'g_theBitmapCache''
// Address: 180097520   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate::_dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  ATL::CHandle::~CHandle((CHandle *)&DAT_1800cf338);
  return;
}

