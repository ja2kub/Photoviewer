// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_for_g_FontCache''
// Address: 1800011b0   Size: 123 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x258,0x20,0x10,FontCacheEntry__FontCacheEntry,
             FontCacheEntry__dtor_FontCacheEntry);
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x458,0x20,0x10,FontCacheEntry__FontCacheEntry,
             FontCacheEntry__dtor_FontCacheEntry);
  memset(&g_FontCache,0,0x1f8);
  DAT_1800cee84 = 0;
  atexit(_dynamic_atexit_destructor_for__g_FontCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_for_g_theBitmapCache''
// Address: 180001240   Size: 63 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__(void)

{
  _vector_constructor_iterator_
            (&DAT_1800cf298,0x10,10,BitmapCache__CacheBitmapData__CacheBitmapData);
  DAT_1800cf338 = 0;
  DAT_1800cf340 = 0;
  atexit(_dynamic_atexit_destructor_for__g_theBitmapCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate__DrawDib
// Address: 1800693ec   Size: 204 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__DrawDib(struct HDC__ * __ptr64,struct HBITMAP__ * __ptr64,struct
   tagRECT const & __ptr64) */

void __cdecl GdipUtilPrivate__DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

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
// GdipUtilPrivate__FillDib
// Address: 1800694c0   Size: 193 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YA_NPEAVBitmap@Gdiplus@@PEAUHBITMAP__@@@Z
// ==========================================================================
/* bool __cdecl GdipUtilPrivate__FillDib(class Gdiplus__Bitmap * __ptr64,struct HBITMAP__ * __ptr64)
    */

bool __cdecl GdipUtilPrivate__FillDib(Bitmap *param_1,HBITMAP__ *param_2)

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
    local_40 = GhidraSub((void *)&(uStack_20), 4, 4);
    local_38 = uStack_10;
    local_50 = GhidraSub((void *)&(local_28), 4, 4);
    local_48 = GhidraSub((void *)&(local_28), 4, 4);
    local_58 = 0;
    local_30 = 0;
    local_3c = 0xe200b;
    SVar2 = Gdiplus__Bitmap__LockBits(param_1,(Rect *)&local_58,5,0xe200b,(BitmapData *)&local_48);
    if (SVar2 == 0) {
      SVar2 = Gdiplus__Bitmap__UnlockBits(param_1,(BitmapData *)&local_48);
      bVar3 = false;
      if (SVar2 == 0) {
        bVar3 = true;
      }
    }
  }
  return bVar3;
}

// ==========================================================================
// GdipUtilPrivate__TurnOffRtl
// Address: 180069c94   Size: 51 bytes
// Mangled: ?TurnOffRtl@GdipUtilPrivate@@YAXPEAUHDC__@@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__TurnOffRtl(struct HDC__ * __ptr64) */

void __cdecl GdipUtilPrivate__TurnOffRtl(HDC__ *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLayout(param_1);
  if ((DVar1 & 1) != 0) {
    SetLayout(param_1,DVar1 & 0xfffffffe);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__BilinearFilter<GdipUtil__CBitmapForBilinearFilter>
// Address: 180069d04   Size: 1786 bytes
// Mangled: ??$BilinearFilter@VCBitmapForBilinearFilter@GdipUtil@@@GdipUtilPrivate@@YAJPEAVCBitmapForBilinearFilter@GdipUtil@@AEBTAffineMatrix@0@AEAUtagSIZE@@22_KPEAXPEAUIBilinearFilterInterrupt@2@@Z
// ==========================================================================
/* long __cdecl GdipUtilPrivate__BilinearFilter__classGdipUtil_CBitmapForBilinearFilter(class
   GdipUtil__CBitmapForBilinearFilter * __ptr64,union GdipUtilPrivate__AffineMatrix const &
   __ptr64,struct tagSIZE & __ptr64,struct tagSIZE & __ptr64,struct tagSIZE & __ptr64,unsigned
   __int64,void * __ptr64,struct GdipUtil__IBilinearFilterInterrupt * __ptr64) */

long __cdecl
GdipUtilPrivate__BilinearFilter__GdipUtil_CBitmapForBilinearFilter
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
{
}
    lVar9 = 0;
  }
  return lVar9;
}

// ==========================================================================
// GdipUtilPrivate__ClampToByte<int>
// Address: 18006ba58   Size: 21 bytes
// ==========================================================================
ulonglong GdipUtilPrivate__ClampToByte__int(uint param_1)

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
// GdipUtilPrivate__DrawGelcapInPath
// Address: 18008eed0   Size: 466 bytes
// Mangled: ?DrawGelcapInPath@GdipUtilPrivate@@YAXAEAVGraphics@Gdiplus@@AEAVGraphicsPath@3@AEBUtagRECT@@KKKKI@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__DrawGelcapInPath(class Gdiplus__Graphics & __ptr64,class
   Gdiplus__GraphicsPath & __ptr64,struct tagRECT const & __ptr64,unsigned long,unsigned
   long,unsigned long,unsigned long,unsigned int) */

void __cdecl
GdipUtilPrivate__DrawGelcapInPath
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
  Gdiplus__SolidBrush__SolidBrush(&local_58,(Color *)&param_5);
  Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_58,param_2);
  GdipDeleteBrush(CONCAT44(GhidraSub((void *)&(local_58.field_0x8), 4, 4),(SmoothingMode)local_58.field_0x8));
  uVar3 = param_8;
  uVar2 = param_6;
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = param_3->left;
  uVar5 = uVar1 & 0xffffff;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = param_3->bottom - param_8;
  GhidraSub((void *)&(local_68.field_0x8), 4, 4) = param_8;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = iVar4;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,uVar5,param_6,1);
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = param_3->right - uVar3;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = param_3->top;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = uVar3;
  GhidraSub((void *)&(local_68.field_0x8), 4, 4) = iVar6;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,uVar5,uVar2,0);
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = param_3->left;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = param_3->top;
  GhidraSub((void *)&(local_68.field_0x8), 4, 4) = uVar3;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = iVar4;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,param_4,uVar5,1);
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = param_3->left;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = param_3->top;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = uVar3;
  GhidraSub((void *)&(local_68.field_0x8), 4, 4) = iVar6;
  PaintGradRectInPath(param_1,param_2,(Rect *)&local_68,param_4,uVar5,0);
  GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_58,param_1,4);
  param_5 = param_7;
  Gdiplus__Pen__Pen(&local_68,(Color *)&param_5,1.0);
  uVar3 = (uint)local_68.field_0x8;
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
  if (uVar3 == 0) {
    Gdiplus__Graphics__DrawPath(param_1,&local_68,param_2);
  }
  GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_68.pad_0x0), 4, 4),GhidraSub((void *)&(local_68.pad_0x0), 0, 4)));
  Gdiplus__Graphics__SetSmoothingMode
            ((Graphics *)local_58.pad_0x0,(SmoothingMode)local_58.field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate__PaintGradRectInPath
// Address: 18008f0ac   Size: 268 bytes
// Mangled: ?PaintGradRectInPath@GdipUtilPrivate@@YAXAEAVGraphics@Gdiplus@@AEBVGraphicsPath@3@AEBVRect@3@KKW4LinearGradientMode@3@@Z
// ==========================================================================
/* void __cdecl GdipUtilPrivate__PaintGradRectInPath(class Gdiplus__Graphics & __ptr64,class
   Gdiplus__GraphicsPath const & __ptr64,class Gdiplus__Rect const & __ptr64,unsigned long,unsigned
   long,enum Gdiplus__LinearGradientMode) */

void __cdecl
GdipUtilPrivate__PaintGradRectInPath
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
  Gdiplus__LinearGradientBrush__LinearGradientBrush
            (&local_38,(RectF *)&local_48,(Color *)local_res20,(Color *)&param_5,param_6);
  Gdiplus__LinearGradientBrush__SetBlendBellShape(&local_38,1.0,1.0);
  GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_20,param_1);
  Gdiplus__Graphics__SetClip(param_1,param_3,1);
  Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_38,param_2);
  GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_20);
  GdipDeleteBrush(local_38.field_0x8);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_for_g_FontCache''
// Address: 180097500   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__(void)

{
  FontCache__dtor_FontCache(&g_FontCache);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_for_g_theBitmapCache''
// Address: 180097520   Size: 12 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  ATL__CHandle__dtor_CHandle((CHandle *)&DAT_1800cf338);
  return;
}

