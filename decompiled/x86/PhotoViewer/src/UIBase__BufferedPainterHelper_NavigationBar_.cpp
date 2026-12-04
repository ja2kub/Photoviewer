// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<NavigationBar>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<NavigationBar>::ProcessWindowMessage
// Address: 1006438e   Size: 140 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class
   NavigationBar>::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned int,long,long
   &,unsigned long) */

int __thiscall
UIBase::BufferedPainterHelper<NavigationBar>::ProcessWindowMessage
          (BufferedPainterHelper<NavigationBar> *this,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper<NavigationBar> *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_2 == 1) {
    pBVar1 = this + -0x58;
    if (this == (BufferedPainterHelper<NavigationBar> *)0x0) {
      pBVar1 = (BufferedPainterHelper<NavigationBar> *)&DAT_00000004;
    }
    *(undefined4 *)(this + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_100643b5:
    iVar2 = ChildWindowCompositionHelper::ProcessWindowMessage
                      ((ChildWindowCompositionHelper *)this,(HWND__ *)this,param_2,(uint)this,
                       (long)this,param_5,(ulong)this);
    return (uint)(iVar2 != 0);
  }
  if (param_2 == 0xf) {
    lVar3 = OnPaint(this,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0);
  }
  else if (param_2 == 0x8078) {
    lVar3 = OnAppPvtPrintClient(this,(uint)this,param_3,param_4,(int *)this);
  }
  else {
    if (param_2 != 0x318) {
      if (param_2 == 0x14) {
        *param_5 = 1;
        return 1;
      }
      goto LAB_100643b5;
    }
    lVar3 = OnPrintClient(this,(uint)this,param_3,param_4,(int *)this);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<NavigationBar>::OnPaint
// Address: 1006451d   Size: 301 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class NavigationBar>::OnPaint(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<NavigationBar>::OnPaint
          (BufferedPainterHelper<NavigationBar> *this,uint param_1,uint param_2,long param_3,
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
            (-(uint)(this != (BufferedPainterHelper<NavigationBar> *)0x0) & (uint)(this + -0x5c));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
  if (this[0xc] == (BufferedPainterHelper<NavigationBar>)0x0) {
    GdipUtil::WmPaintGraphics::WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)(this_00->pad_0x0 + 4));
    local_8 = CONCAT31(local_8._1_3_,3);
    NavigationBar::PaintBackground(this_00,(Graphics *)(local_fc + 0x4c),extraout_ECX_01);
    GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)this);
    if (bVar1) {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_a4._24_4_ == 0) {
        GdipUtil::BufferedPainterOnGlass::Clear((BufferedPainterOnGlass *)local_a4);
        NavigationBar::PaintBackground(this_00,(Graphics *)local_a4._28_4_,extraout_ECX);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_a4);
    }
    else {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_a4._24_4_ == 0) {
        NavigationBar::PaintBackground(this_00,(Graphics *)local_a4._28_4_,extraout_ECX_00);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (uint)(local_a4 + 0xa0));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<NavigationBar>::OnAppPvtPrintClient
// Address: 10064662   Size: 142 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   NavigationBar>::OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<NavigationBar>::OnAppPvtPrintClient
          (BufferedPainterHelper<NavigationBar> *this,uint param_1,uint param_2,long param_3,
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
              (-(uint)(this != (BufferedPainterHelper<NavigationBar> *)0x0) & (uint)(this + -0x5c));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
    NavigationBar::PaintBackground(this_00,(Graphics *)param_2,extraout_ECX);
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<NavigationBar>::OnPrintClient
// Address: 1006470a   Size: 196 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   NavigationBar>::OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<NavigationBar>::OnPrintClient
          (BufferedPainterHelper<NavigationBar> *this,uint param_1,uint param_2,long param_3,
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
            (-(uint)(this != (BufferedPainterHelper<NavigationBar> *)0x0) & (uint)(this + -0x5c));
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
    local_8 = CONCAT31(local_8._1_3_,1);
    NavigationBar::PaintBackground(this_00,(Graphics *)&local_34,extraout_ECX);
    GdipDeleteGraphics(local_34);
    puVar1 = (uint *)local_14;
  }
LAB_100647b0:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

