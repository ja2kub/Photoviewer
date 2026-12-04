// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate
#include "../compat.h"

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_forg_FontCache''
// Address: 100115e0   Size: 101 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void GdipUtilPrivate___dynamic_initializer_for__g_FontCache__(void)

{
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x258,0x14,0x10,(int)sizeof(FontCacheEntry),
             FontCacheEntry__dtor_FontCacheEntry);
  _eh_vector_constructor_iterator_
            (&g_FontCache.field_0x398,0x14,0x10,(int)sizeof(FontCacheEntry),
             FontCacheEntry__dtor_FontCacheEntry);
  memset(&g_FontCache,0,0x1f8);
  DAT_100a533c = 0;
  _atexit(_dynamic_atexit_destructor_for__g_FontCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_initializer_forg_theBitmapCache''
// Address: 10011650   Size: 68 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void GdipUtilPrivate___dynamic_initializer_for__g_theBitmapCache__(void)

{
  CacheBitmapData *self;
  int iVar1;
  
  self = (CacheBitmapData *)&DAT_100a55c4;
  iVar1 = 10;
  do {
    BitmapCache__CacheBitmapData__CacheBitmapData(self);
    self = self + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_100a5614 = 0;
  DAT_100a5618 = 0;
  _atexit(_dynamic_atexit_destructor_for__g_theBitmapCache__);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GetCachedGdiplusPalette
// Address: 100698e5   Size: 90 bytes
// Mangled: ?GetCachedGdiplusPalette@GdipUtilPrivate@@YGPAUHPALETTE__@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* struct HPALETTE__ * __stdcall GdipUtilPrivate_GetCachedGdiplusPalette(void) */

HPALETTE__ * GdipUtilPrivate_GetCachedGdiplusPalette(void)

{
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void),
     GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void__thread_safe_static_guard_0__ == -1)) {
    _palette = (HPALETTE__ *)GdipCreateHalftonePalette();
    _atexit(GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void___dynamic_atexit_destructor_for__palette__);
    __Init_thread_footer
              (&GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void____l2__thread_safe_static_guard_0__);
  }
  return _palette;
}

// ==========================================================================
// GdipUtilPrivate__FillDib
// Address: 10069945   Size: 144 bytes
// Mangled: ?FillDib@GdipUtilPrivate@@YG_NPAVBitmap@Gdiplus@@PAUHBITMAP__@@@Z
// ==========================================================================
/* bool __stdcall GdipUtilPrivate_FillDib(class Bitmap *,struct HBITMAP__ *) */

bool GdipUtilPrivate_FillDib(Bitmap *param_1,HBITMAP__ *param_2)

{
  int in_ECX;
  int iVar1;
  HANDLE in_EDX;
  undefined4 *puVar2;
  undefined4 local_44 [5];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = local_44;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = GetObjectW(in_EDX,0x18,local_44);
  if (iVar1 != 0) {
    local_8 = local_44[2];
    local_28 = local_44[2];
    local_24 = local_44[3];
    local_1c = local_30;
    local_c = local_44[1];
    local_2c = local_44[1];
    local_14 = 0;
    local_10 = 0;
    local_18 = 0;
    local_20 = 0xe200b;
    iVar1 = GdipBitmapLockBits(*(undefined4 *)(in_ECX + 4),&local_14,5,0xe200b,&local_2c);
    if ((iVar1 == 0) &&
       (iVar1 = GdipBitmapUnlockBits(*(undefined4 *)(in_ECX + 4),&local_2c), iVar1 == 0)) {
      return true;
    }
    *(int *)(in_ECX + 8) = iVar1;
  }
  return false;
}

// ==========================================================================
// GdipUtilPrivate__DrawDib
// Address: 100699db   Size: 121 bytes
// Mangled: ?DrawDib@GdipUtilPrivate@@YGXPAUHDC__@@PAUHBITMAP__@@ABUtagRECT@@@Z
// ==========================================================================
/* void __stdcall GdipUtilPrivate_DrawDib(struct HDC__ *,struct HBITMAP__ *,struct tagRECT const &)
    */

void GdipUtilPrivate_DrawDib(HDC__ *param_1,HBITMAP__ *param_2,tagRECT *param_3)

{
  HDC hdc;
  DWORD DVar1;
  HGDIOBJ h;
  HDC in_ECX;
  HGDIOBJ in_EDX;
  
  hdc = CreateCompatibleDC(in_ECX);
  if (hdc != (HDC)0x0) {
    DVar1 = GetLayout(hdc);
    if ((DVar1 & 1) != 0) {
      SetLayout(hdc,DVar1 & 0xfffffffe);
    }
    h = SelectObject(hdc,in_EDX);
    if (h != (HGDIOBJ)0x0) {
      BitBlt(in_ECX,param_1->unused,param_1[1].unused,param_1[2].unused - param_1->unused,
             param_1[3].unused - param_1[1].unused,hdc,0,0,0xcc0020);
      SelectObject(hdc,h);
    }
    DeleteDC(hdc);
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__GetFocusPen
// Address: 1006a3db   Size: 167 bytes
// Mangled: ?GetFocusPen@GdipUtilPrivate@@YGXKKPAPAVPen@Gdiplus@@@Z
// ==========================================================================
/* void __stdcall GdipUtilPrivate_GetFocusPen(unsigned long,unsigned long,class Pen * *)
    */

void GdipUtilPrivate_GetFocusPen(ulong param_1,ulong param_2,Pen **param_3)

{
  Pen *self;
  int iVar1;
  Status SVar2;
  HatchStyle in_ECX;
  PenAlignment extraout_ECX;
  undefined1 local_18 [16];
  Pen *local_8;
  
  *(undefined4 *)param_1 = 0;
  Gdiplus_HatchBrush_HatchBrush
            ((HatchBrush *)local_18,in_ECX,(Color *)(local_18 + 0xc),(Color *)&local_8);
  if (GhidraSub(&(local_18), 8, 4) == 0) {
    self = (Pen *)GdipAlloc(8);
    if (self == (Pen *)0x0) {
      local_8 = (Pen *)0x0;
      Base__Ptr_Gdiplus_Pen__dtor_Ptr_Gdiplus_Pen((Ptr_Gdiplus_Pen *)&local_8);
    }
    else {
      *(undefined4 *)self = 0;
      iVar1 = GdipCreatePen2(GhidraSub(&(local_18), 4, 4),0x3f800000,0,self);
      *(int *)(self + 4) = iVar1;
      *(undefined4 *)(self + 4) = 0;
      local_8 = self;
      if ((iVar1 == 0) && (SVar2 = Gdiplus_Pen_SetAlignment(self,extraout_ECX), SVar2 == 0)) {
        local_8 = (Pen *)0x0;
        *(Pen **)param_1 = self;
      }
      Base__Ptr_Gdiplus_Pen__dtor_Ptr_Gdiplus_Pen((Ptr_Gdiplus_Pen *)&local_8);
    }
    GdipDeleteBrush(GhidraSub(&(local_18), 4, 4));
  }
  else {
    GdipDeleteBrush(GhidraSub(&(local_18), 4, 4));
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__BilinearFilter<CBitmapForBilinearFilter>
// Address: 1006a836   Size: 1928 bytes
// Mangled: ??$BilinearFilter@VCBitmapForBilinearFilter@GdipUtil@@@GdipUtilPrivate@@YGJPAVCBitmapForBilinearFilter@GdipUtil@@ABTAffineMatrix@0@AAUtagSIZE@@22IPAXPAUIBilinearFilterInterrupt@2@@Z
// ==========================================================================
/* long __stdcall GdipUtilPrivate__BilinearFilter<class CBitmapForBilinearFilter>(class
   CBitmapForBilinearFilter *,union AffineMatrix const &,struct tagSIZE
   &,struct tagSIZE &,struct tagSIZE &,unsigned int,void *,struct IBilinearFilterInterrupt
   *) */

long GdipUtilPrivate_BilinearFilter_GdipUtil_CBitmapForBilinearFilter
               (CBitmapForBilinearFilter *param_1,AffineMatrix *param_2,tagSIZE *param_3,
               tagSIZE *param_4,tagSIZE *param_5,uint param_6,void *param_7,
               IBilinearFilterInterrupt *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *in_ECX;
  int iVar18;
  uint *puVar19;
  tagSIZE *ptVar20;
  float *in_EDX;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int local_70;
  int local_6c;
  int local_58;
  int local_50;
  int local_40;
  uint local_3c;
  int local_38;
  tagSIZE *local_34;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_14;
  int local_c;
  
  if (in_ECX == (int *)0x0) {
    lVar13 = -0x7ff8ffa9;
  }
  else {
    fVar1 = in_EDX[3];
    fVar2 = in_EDX[2];
    fVar3 = *in_EDX;
    fVar4 = in_EDX[1];
    iVar5 = (int)ROUND((fVar2 * 0.0 + fVar3) * 65536.0);
    iVar6 = (int)ROUND((fVar1 * 0.0 + fVar4) * 65536.0);
    iVar7 = (int)ROUND((fVar3 * 0.0 + fVar2) * 65536.0);
    iVar8 = (int)ROUND((fVar4 * 0.0 + fVar1) * 65536.0);
    local_50 = (int)ROUND(((float)param_3->cx * fVar3 + (float)param_3->cy * fVar2 + in_EDX[4]) *
                          65536.0 + 512.0);
    local_58 = (int)ROUND(((float)param_3->cx * fVar4 + (float)param_3->cy * fVar1 + in_EDX[5]) *
                          65536.0 + 512.0);
    iVar18 = *(int *)param_1 + -1;
    iVar14 = *(int *)(param_1 + 4) + -1;
    local_c = *(int *)(param_2 + 4);
    if (0 < local_c) {
      iVar9 = *(int *)param_2;
      local_70 = iVar9 * iVar6 + local_58;
      local_6c = iVar9 * iVar5 + local_50;
      do {
        local_34 = param_5;
        local_40 = local_50;
        local_14 = local_58;
        if ((((local_50 >> 0x10 < 0) || (iVar18 <= local_50 >> 0x10)) || (local_58 >> 0x10 < 0)) ||
           (((iVar14 <= local_58 >> 0x10 || (local_6c >> 0x10 < 0)) ||
            ((iVar18 <= local_6c >> 0x10 || ((local_70 >> 0x10 < 0 || (iVar14 <= local_70 >> 0x10)))
             ))))) {
          if (0 < iVar9) {
            ptVar20 = param_5;
            local_38 = iVar9;
            do {
              uVar16 = local_14 >> 10 & 0x3f;
              iVar17 = local_40 >> 0x10;
              uVar22 = local_40 >> 10 & 0x3f;
              iVar15 = local_14 >> 0x10;
              if ((((iVar17 < 0) || (iVar18 <= iVar17)) || (iVar15 < 0)) || (iVar14 <= iVar15)) {
                if (((-2 < iVar17) && (iVar17 <= iVar18)) && ((-2 < iVar15 && (iVar15 <= iVar14))))
                {
                  local_24 = 0;
                  local_1c = 0;
                  local_3c = 0;
                  local_20 = 0;
                  if (-1 < iVar15) {
                    if (-1 < iVar17) {
                      local_24 = *(uint *)(*(int *)(*in_ECX + 8) * iVar15 + *(int *)(*in_ECX + 0x10)
                                          + iVar17 * 4);
                    }
                    if (iVar17 < iVar18) {
                      local_3c = *(uint *)(*(int *)(*in_ECX + 8) * iVar15 + iVar17 * 4 + 4 +
                                          *(int *)(*in_ECX + 0x10));
                    }
                  }
                  if (iVar15 < iVar14) {
                    if (-1 < iVar17) {
                      local_1c = *(uint *)((iVar15 + 1) * *(int *)(*in_ECX + 8) +
                                           *(int *)(*in_ECX + 0x10) + iVar17 * 4);
                    }
                    if (iVar17 < iVar18) {
                      local_20 = *(uint *)((iVar15 + 1) * *(int *)(*in_ECX + 8) + iVar17 * 4 + 4 +
                                          *(int *)(*in_ECX + 0x10));
                    }
                  }
                  iVar17 = 0x40 - uVar22;
                  if (((local_24 != local_1c) || (local_3c != local_24)) || (local_24 != local_20))
                  {
                    local_24 = ((local_24 & 0xff00ff) * iVar17 + (local_3c & 0xff00ff) * uVar22 +
                                0x200020 >> 6 & 0xff00ff) * (0x40 - uVar16) +
                               ((local_1c & 0xff00ff) * iVar17 + (local_20 & 0xff00ff) * uVar22 +
                                0x200020 >> 6 & 0xff00ff) * uVar16 + 0x200020 >> 6 & 0xff00ff |
                               ((((local_1c & 0xff00ff00) >> 8) * iVar17 +
                                 ((local_20 & 0xff00ff00) >> 8) * uVar22 + 0x200020 >> 6 & 0xff00ff)
                                * uVar16 +
                                (((local_24 & 0xff00ff00) >> 8) * iVar17 +
                                 ((local_3c & 0xff00ff00) >> 8) * uVar22 + 0x200020 >> 6 & 0xff00ff)
                                * (0x40 - uVar16) + 0x200020) * 4 & 0xff00ff00;
                  }
                  goto LAB_1006af4b;
                }
                ptVar20->cx = 0;
              }
              else {
                iVar12 = *(int *)(*in_ECX + 8);
                puVar19 = (uint *)(iVar12 * iVar15 + *(int *)(*in_ECX + 0x10) + iVar17 * 4);
                local_24 = *puVar19;
                uVar10 = puVar19[1];
                uVar11 = *(uint *)((int)puVar19 + iVar12 + 4);
                uVar21 = *(uint *)((int)puVar19 + iVar12);
                iVar17 = 0x40 - uVar22;
                if (((local_24 != uVar21) || (uVar10 != local_24)) || (local_24 != uVar11)) {
                  local_24 = ((local_24 & 0xff00ff) * iVar17 + (uVar10 & 0xff00ff) * uVar22 +
                              0x200020 >> 6 & 0xff00ff) * (0x40 - uVar16) +
                             ((uVar21 & 0xff00ff) * iVar17 + (uVar11 & 0xff00ff) * uVar22 + 0x200020
                              >> 6 & 0xff00ff) * uVar16 + 0x200020 >> 6 & 0xff00ff |
                             ((((uVar21 & 0xff00ff00) >> 8) * iVar17 +
                               ((uVar11 & 0xff00ff00) >> 8) * uVar22 + 0x200020 >> 6 & 0xff00ff) *
                              uVar16 + (((local_24 & 0xff00ff00) >> 8) * iVar17 +
                                        ((uVar10 & 0xff00ff00) >> 8) * uVar22 + 0x200020 >> 6 &
                                       0xff00ff) * (0x40 - uVar16) + 0x200020) * 4 & 0xff00ff00;
                }
LAB_1006af4b:
                ptVar20->cx = local_24;
              }
              ptVar20 = (tagSIZE *)&ptVar20->cy;
              local_40 = local_40 + iVar5;
              local_14 = local_14 + iVar6;
              local_38 = local_38 + -1;
            } while (0 < local_38);
          }
        }
        else {
          for (iVar17 = iVar9; 0 < iVar17; iVar17 = iVar17 + -1) {
            iVar15 = *(int *)(*in_ECX + 8);
            uVar21 = local_40 >> 10 & 0x3f;
            uVar23 = local_14 >> 10 & 0x3f;
            puVar19 = (uint *)((local_14 >> 0x10) * iVar15 + (local_40 >> 0x10) * 4 +
                              *(int *)(*in_ECX + 0x10));
            uVar16 = *puVar19;
            uVar22 = puVar19[1];
            uVar10 = *(uint *)((int)puVar19 + iVar15 + 4);
            uVar11 = *(uint *)((int)puVar19 + iVar15);
            iVar15 = 0x40 - uVar21;
            if (((uVar16 != uVar11) || (uVar22 != uVar16)) || (uVar16 != uVar10)) {
              uVar16 = ((uVar16 & 0xff00ff) * iVar15 + (uVar22 & 0xff00ff) * uVar21 + 0x200020 >> 6
                       & 0xff00ff) * (0x40 - uVar23) +
                       ((uVar11 & 0xff00ff) * iVar15 + (uVar10 & 0xff00ff) * uVar21 + 0x200020 >> 6
                       & 0xff00ff) * uVar23 + 0x200020 >> 6 & 0xff00ff |
                       ((((uVar11 & 0xff00ff00) >> 8) * iVar15 +
                         ((uVar10 & 0xff00ff00) >> 8) * uVar21 + 0x200020 >> 6 & 0xff00ff) * uVar23
                        + (((uVar16 & 0xff00ff00) >> 8) * iVar15 +
                           ((uVar22 & 0xff00ff00) >> 8) * uVar21 + 0x200020 >> 6 & 0xff00ff) *
                          (0x40 - uVar23) + 0x200020) * 4 & 0xff00ff00;
            }
            local_40 = local_40 + iVar5;
            local_14 = local_14 + iVar6;
            local_34->cx = uVar16;
            local_34 = (tagSIZE *)&local_34->cy;
          }
        }
        param_5 = (tagSIZE *)((int)&param_5->cx + ((uint)param_4 & 0xfffffffc));
        local_50 = local_50 + iVar7;
        local_6c = local_6c + iVar7;
        local_58 = local_58 + iVar8;
        local_70 = local_70 + iVar8;
        local_c = local_c + -1;
      } while (0 < local_c);
    }
    lVar13 = 0;
  }
  return lVar13;
}

// ==========================================================================
// PaintGradRectInPath
// Address: 10089237   Size: 228 bytes
// Mangled: ?PaintGradRectInPath@GdipUtilPrivate@@YGXAAVGraphics@Gdiplus@@ABVGraphicsPath@3@ABVRect@3@KKW4LinearGradientMode@3@@Z
// ==========================================================================
/* void __stdcall GdipUtilPrivate_PaintGradRectInPath(class Graphics &,class
   GraphicsPath const &,class Rect const &,unsigned long,unsigned long,enum__LinearGradientMode) */

void GdipUtilPrivate_PaintGradRectInPath
               (Graphics *param_1,GraphicsPath *param_2,Rect *param_3,ulong param_4,ulong param_5,
               LinearGradientMode param_6)

{
  int iVar1;
  Graphics *in_ECX;
  GraphicsPath *in_EDX;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [16];
  undefined4 local_14;
  int local_10;
  GraphicsPath *local_c;
  Rect *local_8;
  
  local_8 = param_3;
  local_c = param_2;
  local_34 = (float)*(int *)param_1 - 0.5;
  local_30 = (float)*(int *)(param_1 + 4) - 0.5;
  local_2c = (float)*(int *)(param_1 + 8) + 1.0;
  local_28 = (float)*(int *)(param_1 + 0xc) + 1.0;
  Gdiplus_LinearGradientBrush_LinearGradientBrush
            ((LinearGradientBrush *)(local_24 + 0xc),(RectF *)&local_34,(Color *)&local_c,
             (Color *)&local_8,param_4);
  iVar1 = GdipSetLineSigmaBlend(local_14,0x3f800000,0x3f800000);
  if (iVar1 != 0) {
    local_10 = iVar1;
  }
  GdipUtil_GetClipAndRestore_GetClipAndRestore((GetClipAndRestore *)local_24,in_ECX);
  Gdiplus_Graphics_SetClip(in_ECX,(Rect *)param_1,1);
  Gdiplus_Graphics_FillPath(in_ECX,(Brush *)(local_24 + 0xc),in_EDX);
  GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore((GetClipAndRestore *)local_24);
  GdipDeleteBrush(local_14);
  return;
}

// ==========================================================================
// GdipUtilPrivate__DrawGelcapInPath
// Address: 10089321   Size: 353 bytes
// Mangled: ?DrawGelcapInPath@GdipUtilPrivate@@YGXAAVGraphics@Gdiplus@@AAVGraphicsPath@3@ABUtagRECT@@KKKKI@Z
// ==========================================================================
/* void __stdcall GdipUtilPrivate_DrawGelcapInPath(class Graphics &,class
   GraphicsPath &,struct tagRECT const &,unsigned long,unsigned long,unsigned long,unsigned
   long,unsigned int) */

void GdipUtilPrivate_DrawGelcapInPath
               (Graphics *param_1,GraphicsPath *param_2,tagRECT *param_3,ulong param_4,ulong param_5
               ,ulong param_6,ulong param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  GraphicsPath *in_EDX;
  GraphicsPath *pGVar3;
  LinearGradientMode unaff_ESI;
  ulong unaff_EDI;
  int local_2c;
  Brush_vtbl *local_28;
  ulong local_24;
  ulong local_20;
  undefined4 local_1c;
  tagRECT *local_18;
  undefined4 *local_14;
  int local_10;
  Graphics *local_c;
  GraphicsPath *local_8;
  
  local_10 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)param_1;
  local_18 = param_3;
  local_8 = in_EDX;
  Gdiplus_SolidBrush_SolidBrush((SolidBrush *)&local_28,(Color *)&local_18);
  Gdiplus_Graphics_FillPath(local_c,(Brush *)&local_28,local_8);
  GdipDeleteBrush(local_24);
  local_2c = *(int *)param_1;
  pGVar3 = (GraphicsPath *)((uint)param_3 & 0xffffff);
  local_28 = (Brush_vtbl *)(*(int *)(param_1 + 0xc) - param_6);
  local_20 = param_6;
  local_24 = iVar2 - iVar1;
  PaintGradRectInPath((Graphics *)&local_2c,pGVar3,(Rect *)param_4,1,unaff_EDI,unaff_ESI);
  local_2c = *(int *)(param_1 + 8) - param_6;
  local_24 = param_6;
  local_28 = *(Brush_vtbl **)(param_1 + 4);
  local_20 = local_10;
  PaintGradRectInPath((Graphics *)&local_2c,pGVar3,(Rect *)param_4,0,unaff_EDI,unaff_ESI);
  local_2c = *(int *)param_1;
  local_28 = *(Brush_vtbl **)(param_1 + 4);
  local_20 = param_6;
  local_24 = iVar2 - iVar1;
  PaintGradRectInPath((Graphics *)&local_2c,param_2,(Rect *)pGVar3,1,unaff_EDI,unaff_ESI);
  local_24 = param_6;
  local_2c = *(int *)param_1;
  local_28 = *(Brush_vtbl **)(param_1 + 4);
  local_20 = local_10;
  PaintGradRectInPath((Graphics *)&local_2c,param_2,(Rect *)pGVar3,0,unaff_EDI,unaff_ESI);
  GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_14,local_c,4);
  local_1c = 0;
  iVar2 = GdipCreatePen1(param_5,0x3f800000,0,&local_1c);
  local_18 = (tagRECT *)0x0;
  if (iVar2 == 0) {
    Gdiplus_Graphics_DrawPath(local_c,(Pen *)&local_1c,local_8);
  }
  GdipDeletePen(local_1c);
  iVar2 = GdipSetSmoothingMode(*local_14,local_10);
  if (iVar2 != 0) {
    local_14[1] = iVar2;
  }
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_forg_FontCache''
// Address: 10095c60   Size: 10 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__(void)

{
  FontCache__dtor_FontCache(&g_FontCache);
  return;
}

// ==========================================================================
// GdipUtilPrivate__GhidraQ_dynamic_atexit_destructor_forg_theBitmapCache''
// Address: 10095c90   Size: 10 bytes
// ==========================================================================
void GdipUtilPrivate___dynamic_atexit_destructor_for__g_theBitmapCache__(void)

{
  BitmapCache__dtor_BitmapCache(&g_theBitmapCache);
  return;
}

