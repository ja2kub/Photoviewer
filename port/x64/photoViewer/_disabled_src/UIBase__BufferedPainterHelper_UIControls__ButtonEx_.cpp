// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<UIControls__ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPaint
// Address: 180008f00   Size: 1599 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPaint
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  undefined1 auVar1[16];
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  ButtonEx *pBVar6;
  ButtonEx *pBVar7;
  ButtonEx *this_00;
  CDCT__1 *this_01;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  ButtonEx *pBVar11;
  ButtonEx *pBVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_1c8[32];
  undefined8 local_1a8;
  undefined8 *local_1a0;
  ButtonEx *local_198;
  undefined8 local_190;
  undefined8 local_188 [4];
  undefined1 local_168[40];
  ButtonEx *local_140;
  char local_138;
  ButtonEx *local_130;
  uint local_128;
  HDC local_120;
  ButtonEx *local_118;
  undefined1 local_110[12];
  int iStack_104;
  undefined1 auStack_100[72];
  tagRECT local_b8;
  undefined1 local_a8[96];
  Graphics local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_1c8;
  pBVar12 = (ButtonEx *)(self + -4);
  if (self == (BufferedPainterHelper__UIControls_ButtonEx *)0x0) {
    pBVar12 = (ButtonEx *)0x0;
  }
  local_b8.left = 0;
  local_b8.top = 0;
  local_b8.right = 0;
  local_b8.bottom = 0;
  GetClientRect((HWND)pBVar12->field_0x8,&local_b8);
  if (*(char *)&self->field_0x18 == '\0') {
    GdipUtil__WmPaintGraphics__WmPaintGraphics
              ((WmPaintGraphics *)local_a8,(HWND__ *)pBVar12->field_0x8);
    UIControls__ButtonEx__PaintClient(pBVar12,&local_48,&local_b8,(tagRECT *)param_3);
    GdipDeleteGraphics(local_48.pad_0x0);
    EndPaint((HWND)GhidraSub((void *)&(local_a8), 8, 8),(PAINTSTRUCT *)(local_a8 + 0x10));
    GhidraSub((void *)&(local_a8), 0, 8) = (undefined8)0x0;
    this_01 = (CDCT__1 *)local_a8;
LAB_180009508:
    WTL__CDCT__1__dtor_CDCT__1(this_01);
    return 0;
  }
  if ((*(char *)&self->field_0x10 == '\0') || (*(char *)((longlong)&self->field_0x10 + 1) == '\0'))
  {
    GhidraSub((void *)&(local_110), 0, 8) = pBVar12->field_0x8;
    local_118 = (ButtonEx *)0x0;
    local_118 = (ButtonEx *)BeginPaint((HWND)GhidraSub((void *)&(local_110), 0, 8),(LPPAINTSTRUCT)(local_110 + 8));
    GdipUtil__BufferedPainter__BufferedPainter
              ((BufferedPainter *)local_168,(HDC__ *)CONCAT44(iStack_104,GhidraSub((void *)&(local_110), 8, 4)),
               (tagRECT *)(auStack_100 + 4));
    GhidraSub((void *)&(local_168), 0, 8) = &GdipUtil__BufferedPainter___vftable_;
    if (GhidraSub((void *)&(local_168), 32, 4) == 0) {
      UIControls__ButtonEx__PaintClient(pBVar12,(Graphics *)local_140,&local_b8,(tagRECT *)param_3);
    }
    GdipUtil__BufferedPainter__dtor_BufferedPainter((BufferedPainter *)local_168);
    EndPaint((HWND)GhidraSub((void *)&(local_110), 0, 8),(PAINTSTRUCT *)(local_110 + 8));
    local_118 = (ButtonEx *)0x0;
    this_01 = (CDCT__1 *)&local_118;
    goto LAB_180009508;
  }
  this_00 = (ButtonEx *)pBVar12->field_0x8;
  local_120 = (HDC)0x0;
  local_118 = this_00;
  local_120 = BeginPaint((HWND)this_00,(LPPAINTSTRUCT)local_110);
  GhidraSub((void *)&(local_168), 8, 8) = GhidraSub((void *)&(local_110), 0, 8);
  GhidraSub((void *)&(auVar1), 4, 12) = GhidraSub((void *)&(auStack_100), 0, 12);
  GhidraSub((void *)&(auVar1), 0, 4) = iStack_104;
  GhidraSub((void *)&(local_168), 32, 4) = 0;
  local_140 = (ButtonEx *)0x0;
  local_138 = '\0';
  if (iStack_104 < GhidraSub((void *)&(auStack_100), 4, 4)) {
    this_00 = (ButtonEx *)(GhidraSub((void *)&(auVar1), 0, 8) >> 0x20);
    if (GhidraSub((void *)&(auStack_100), 8, 4) <= GhidraSub((void *)&(auStack_100), 0, 4)) goto LAB_1800092e0;
    GhidraSub((void *)&(local_168), 0, 8) = &GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_
    ;
    local_130 = (ButtonEx *)0x0;
    local_128 = 0xffffffff;
    uVar13 = GhidraSub((void *)&(auStack_100), 8, 4) - GhidraSub((void *)&(auStack_100), 0, 4);
    uVar9 = GhidraSub((void *)&(auStack_100), 4, 4) - iStack_104;
    uVar14 = 0xffffffff;
    if (0 < _g_theBitmapCache) {
      puVar5 = &DAT_180097890;
      for (uVar14 = 0; uVar14 < 10; uVar14 = uVar14 + 1) {
        if (uVar9 <= *puVar5) {
          if ((int)uVar14 < 0) goto LAB_18000910c;
          lVar8 = (longlong)(int)uVar14;
          if ((&DAT_1800ae450)[lVar8 * 0x10] == '\0') {
            (&DAT_1800ae450)[lVar8 * 0x10] = 1;
            uVar9 = (&DAT_180097890)[lVar8];
            local_198 = (ButtonEx *)(ulonglong)uVar14;
            pBVar6 = *(ButtonEx **)(&DAT_1800ae448 + (longlong)local_198 * 0x10);
            if (pBVar6 == (ButtonEx *)0x0) goto LAB_180009112;
            uVar2 = Gdiplus__Image__GetWidth((Image *)pBVar6);
            uVar3 = Gdiplus__Image__GetHeight((Image *)pBVar6);
            if ((uVar2 < uVar9) || (uVar3 < uVar13)) goto LAB_180009112;
            local_128 = (uint)local_198;
            goto LAB_1800091ec;
          }
          break;
        }
        puVar5 = puVar5 + 1;
      }
      uVar14 = 0xffffffff;
    }
LAB_18000910c:
    pBVar6 = (ButtonEx *)0x0;
LAB_180009112:
    this_00 = (ButtonEx *)0x18;
    local_198 = pBVar6;
    pBVar6 = (ButtonEx *)GdipAlloc();
    if (pBVar6 == (ButtonEx *)0x0) {
      iVar10 = 3;
LAB_1800092c1:
      local_128 = 0xffffffff;
      local_130 = (ButtonEx *)0x0;
      GhidraSub((void *)&(local_168), 32, 4) = iVar10;
    }
    else {
      *(undefined ***)pBVar6->pad_0x0 = &Gdiplus__Bitmap___vftable_;
      local_190 = 0;
      local_1a0 = &local_190;
      local_1a8 = 0;
      param_3 = 0xe200b;
      uVar4 = GdipCreateBitmapFromScan0(uVar9,uVar13,0);
      *(undefined4 *)pBVar6->pad_0x10 = uVar4;
      pBVar6->field_0x8 = local_190;
      iVar10 = *(int *)pBVar6->pad_0x10;
      *(undefined4 *)pBVar6->pad_0x10 = 0;
      if (iVar10 != 0) {
        (*(code *)**(undefined8 **)pBVar6->pad_0x0)(pBVar6,1);
        this_00 = pBVar6;
        goto LAB_1800092c1;
      }
      if (-1 < (int)uVar14) {
        if (local_198 != (ButtonEx *)0x0) {
          (*(code *)**(undefined8 **)local_198->pad_0x0)(local_198,1);
        }
        *(ButtonEx **)(&DAT_1800ae448 + (longlong)(int)uVar14 * 0x10) = pBVar6;
      }
      local_128 = uVar14;
LAB_1800091ec:
      GhidraSub((void *)&(local_168), 32, 4) = 0;
      pBVar11 = (ButtonEx *)0x0;
      this_00 = (ButtonEx *)0x10;
      local_130 = pBVar6;
      pBVar7 = (ButtonEx *)GdipAlloc();
      if (pBVar7 != (ButtonEx *)0x0) {
        local_188[0] = 0;
        if (pBVar6 != (ButtonEx *)0x0) {
          this_00 = (ButtonEx *)pBVar6->field_0x8;
          uVar4 = GdipGetImageGraphicsContext(this_00,local_188);
          *(undefined4 *)&pBVar7->field_0x8 = uVar4;
        }
        *(undefined8 *)pBVar7->pad_0x0 = local_188[0];
        pBVar11 = pBVar7;
      }
      pBVar6 = local_140;
      if (local_140 != pBVar11) {
        if (local_140 != (ButtonEx *)0x0) {
          GdipDeleteGraphics(*(undefined8 *)local_140->pad_0x0);
          GdipFree();
          this_00 = pBVar6;
        }
        local_140 = pBVar11;
      }
      if (local_140 == (ButtonEx *)0x0) {
        GhidraSub((void *)&(local_168), 32, 4) = 3;
        goto LAB_180009338;
      }
      GhidraSub((void *)&(local_168), 32, 4) = *(undefined4 *)&local_140->field_0x8;
      *(undefined4 *)&local_140->field_0x8 = 0;
      if (GhidraSub((void *)&(local_168), 32, 4) == 0) {
        this_00 = (ButtonEx *)local_168;
        GdipUtil__BufferedPainterBase__TranslateGraphics((BufferedPainterBase *)this_00);
      }
    }
  }
  else {
LAB_1800092e0:
    GhidraSub((void *)&(local_168), 32, 4) = 2;
    local_130 = (ButtonEx *)0x0;
    local_128 = 0xffffffff;
  }
  GhidraSub((void *)&(local_168), 0, 8) = &GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_;
  if (GhidraSub((void *)&(local_168), 32, 4) == 0) {
    GdipUtil__BufferedPainterOnGlass__Clear((BufferedPainterOnGlass *)local_168);
    UIControls__ButtonEx__PaintClient(pBVar12,(Graphics *)local_140,&local_b8,(tagRECT *)param_3);
    this_00 = pBVar12;
  }
LAB_180009338:
  GhidraSub((void *)&(local_168), 0, 8) = &GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_;
  if (local_138 == '\0') {
    this_00 = (ButtonEx *)local_168;
    GdipUtil__BufferedPainterOnGlass__RenderToScreen((BufferedPainterOnGlass *)this_00);
  }
  pBVar12 = local_140;
  if (local_140 != (ButtonEx *)0x0) {
    GdipDeleteGraphics(*(undefined8 *)local_140->pad_0x0);
    GdipFree();
    local_140 = (ButtonEx *)0x0;
    this_00 = pBVar12;
  }
  if (local_130 != (ButtonEx *)0x0) {
    if ((int)local_128 < 0) {
      (*(code *)**(undefined8 **)local_130->pad_0x0)(local_130,1);
    }
    else {
      GdipUtilPrivate__BitmapCache__ReleaseCacheBitmap((BitmapCache *)this_00,local_128);
    }
    local_130 = (ButtonEx *)0x0;
  }
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&local_140);
  EndPaint((HWND)local_118,(PAINTSTRUCT *)local_110);
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPrintClient
// Address: 180034d5c   Size: 184 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPrintClient
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  ButtonEx *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (ButtonEx *)
            (-(ulonglong)(self != (BufferedPainterHelper__UIControls_ButtonEx *)0x0) &
            (ulonglong)(self + -4));
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)this_00->field_0x8), BVar1 == 0)) {
      return 0;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    Gdiplus__Graphics__Graphics(local_48,(HDC__ *)param_2);
    UIControls__ButtonEx__PaintClient(this_00,local_48,&local_28,(tagRECT *)CONCAT71(uVar3,uVar2));
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnAppPvtPrintClient
// Address: 18006f954   Size: 131 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnAppPvtPrintClient
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  ButtonEx *this_00;
  undefined1 auStack_58[48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (ButtonEx *)
              (-(ulonglong)(self != (BufferedPainterHelper__UIControls_ButtonEx *)0x0) &
              (ulonglong)(self + -4));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    UIControls__ButtonEx__PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

