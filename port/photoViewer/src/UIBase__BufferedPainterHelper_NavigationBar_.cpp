// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper_NavigationBar
#include "../compat.h"

// ==========================================================================
// UIBase::BufferedPainterHelper_NavigationBar::ProcessWindowMessage
// Address: 1006438e   Size: 140 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned int,long,long
   &,unsigned long) */

int __thiscall
UIBase__BufferedPainterHelper_NavigationBar_ProcessWindowMessage
          (BufferedPainterHelper_NavigationBar *self,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper_NavigationBar *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_2 == 1) {
    pBVar1 = self + -0x58;
    if (self == (BufferedPainterHelper_NavigationBar *)0x0) {
      pBVar1 = (BufferedPainterHelper_NavigationBar *)&DAT_00000004;
    }
    *(undefined4 *)(self + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_100643b5:
    iVar2 = ChildWindowCompositionHelper__ProcessWindowMessage
                      ((ChildWindowCompositionHelper *)self,(HWND__ *)self,param_2,(uint)self,
                       (long)self,param_5,(ulong)self);
    return (uint)(iVar2 != 0);
  }
  if (param_2 == 0xf) {
    lVar3 = OnPaint(self,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0);
  }
  else if (param_2 == 0x8078) {
    lVar3 = OnAppPvtPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  else {
    if (param_2 != 0x318) {
      if (param_2 == 0x14) {
        *param_5 = 1;
        return 1;
      }
      goto LAB_100643b5;
    }
    lVar3 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_NavigationBar::OnPaint
// Address: 1006451d   Size: 301 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* GhidraMethod_OnPaint(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_NavigationBar__OnPaint
          (BufferedPainterHelper_NavigationBar *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  bool bVar1;
  long lVar2;
  RectF *extraout_ECX;
  RectF *extraout_ECX_00;
  RectF *extraout_ECX_01;
  NavigationBar *this_00;
  uint uStack_11c;
  undefined1 local_fc [88];
  undefined1 local_a4 [124];
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081603;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_a4 + 0xa0);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (NavigationBar *)
            (-(uint)(self != (BufferedPainterHelper_NavigationBar *)0x0) & (uint)(self + -0x5c));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
  if (self[0xc] == BufferedPainterHelper_NavigationBar()) {
    GdipUtil_WmPaintGraphics_WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)(this_00->pad_0x0 + 4));
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    NavigationBar_PaintBackground(this_00,(Graphics *)(local_fc + 0x4c),extraout_ECX_01);
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        GdipUtil_BufferedPainterOnGlass_Clear((BufferedPainterOnGlass *)local_a4);
        NavigationBar_PaintBackground(this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),extraout_ECX);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4);
    }
    else {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        NavigationBar_PaintBackground(this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),extraout_ECX_00);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (uint)(local_a4 + 0xa0));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_NavigationBar::OnAppPvtPrintClient
// Address: 10064662   Size: 142 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_NavigationBar__OnAppPvtPrintClient
          (BufferedPainterHelper_NavigationBar *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  uint *puVar1;
  long lVar2;
  RectF *extraout_ECX;
  NavigationBar *this_00;
  uint uStack_44;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081633;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_44;
  puVar1 = &uStack_44;
  if ((param_2 != 0) && (puVar1 = &uStack_44, param_3 != 0)) {
    this_00 = (NavigationBar *)
              (-(uint)(self != (BufferedPainterHelper_NavigationBar *)0x0) & (uint)(self + -0x5c));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
    NavigationBar_PaintBackground(this_00,(Graphics *)param_2,extraout_ECX);
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_NavigationBar::OnPrintClient
// Address: 1006470a   Size: 196 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_NavigationBar__OnPrintClient
          (BufferedPainterHelper_NavigationBar *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  uint *puVar1;
  BOOL BVar2;
  long lVar3;
  RectF *extraout_ECX;
  NavigationBar *this_00;
  uint uStack_54;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008166d;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (NavigationBar *)
            (-(uint)(self != (BufferedPainterHelper_NavigationBar *)0x0) & (uint)(self + -0x5c));
  local_18 = uStack_54;
  puVar1 = &uStack_54;
  if ((param_2 != 0) && (puVar1 = &uStack_54, (param_3 & 4U) != 0)) {
    puVar1 = &uStack_54;
    if ((param_3 & 1U) != 0) {
      BVar2 = IsWindowVisible(*(HWND *)(this_00->pad_0x0 + 4));
      puVar1 = (uint *)local_14;
      if (BVar2 == 0) goto LAB_100647b0;
    }
    local_14 = (undefined1 *)puVar1;
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
    local_2c = 0;
    local_30 = GdipCreateFromHDC(param_2,&local_2c);
    local_34 = local_2c;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    NavigationBar_PaintBackground(this_00,(Graphics *)&local_34,extraout_ECX);
    GdipDeleteGraphics(local_34);
    puVar1 = (uint *)local_14;
  }
LAB_100647b0:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}


