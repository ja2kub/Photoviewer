// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper_ModularWindow_CommandBar
#include "../compat.h"

// ==========================================================================
// UIBase::BufferedPainterHelper_ModularWindow_CommandBar::ProcessWindowMessage
// Address: 100569f3   Size: 140 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
UIBase__BufferedPainterHelper_ModularWindow_CommandBar__ProcessWindowMessage
          (BufferedPainterHelper_ModularWindow_CommandBar *self,HWND__ *param_1,uint param_2,
          uint param_3,long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper_ModularWindow_CommandBar *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_2 == 1) {
    pBVar1 = self + -0x5c;
    if (self == (BufferedPainterHelper_ModularWindow_CommandBar *)0x0) {
      pBVar1 = (BufferedPainterHelper_ModularWindow_CommandBar *)&DAT_00000004;
    }
    *(undefined4 *)(self + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_10056a1a:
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
      goto LAB_10056a1a;
    }
    lVar3 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_ModularWindow_CommandBar::OnPaint
// Address: 10056b82   Size: 301 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_ModularWindow_CommandBar__OnPaint
          (BufferedPainterHelper_ModularWindow_CommandBar *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  CommandBar *this_00;
  CommandBar *this_01;
  CommandBar *this_02;
  BufferedPainterHelper_ModularWindow_CommandBar *pBVar3;
  uint uStack_11c;
  undefined1 local_fc [88];
  undefined1 local_a4 [124];
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080628;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_a4 + 0xa0);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  pBVar3 = self + -0x5c;
  if (self == (BufferedPainterHelper_ModularWindow_CommandBar *)0x0) {
    pBVar3 = (BufferedPainterHelper_ModularWindow_CommandBar *)&DAT_00000004;
  }
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)pBVar3,&local_28);
  if (self[0xc] == BufferedPainterHelper_ModularWindow_CommandBar()) {
    GdipUtil_WmPaintGraphics_WmPaintGraphics((WmPaintGraphics *)local_fc,*(HWND__ **)pBVar3);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    ModularWindow_CommandBar_PaintBackground(this_02,(Graphics *)(local_fc + 0x4c),&local_28);
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4,
                 *(HWND__ **)pBVar3);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        GdipUtil_BufferedPainterOnGlass_Clear((BufferedPainterOnGlass *)local_a4);
        ModularWindow_CommandBar_PaintBackground(this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4);
    }
    else {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4,*(HWND__ **)pBVar3);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        ModularWindow_CommandBar_PaintBackground(this_01,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (uint)(local_a4 + 0xa0));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_ModularWindow_CommandBar::OnAppPvtPrintClient
// Address: 10056cc7   Size: 142 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_ModularWindow_CommandBar__OnAppPvtPrintClient
          (BufferedPainterHelper_ModularWindow_CommandBar *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  BufferedPainterHelper_ModularWindow_CommandBar *pBVar2;
  long lVar3;
  CommandBar *this_00;
  uint uStack_44;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080658;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_44;
  puVar1 = &uStack_44;
  if ((param_2 != 0) && (puVar1 = &uStack_44, param_3 != 0)) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    pBVar2 = self + -0x5c;
    if (self == (BufferedPainterHelper_ModularWindow_CommandBar *)0x0) {
      pBVar2 = (BufferedPainterHelper_ModularWindow_CommandBar *)&DAT_00000004;
    }
    GetClientRect(*(HWND *)pBVar2,&local_28);
    ModularWindow_CommandBar_PaintBackground(this_00,(Graphics *)param_2,&local_28);
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_ModularWindow_CommandBar::OnPrintClient
// Address: 10056d6f   Size: 210 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_ModularWindow_CommandBar__OnPrintClient
          (BufferedPainterHelper_ModularWindow_CommandBar *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  BOOL BVar2;
  BufferedPainterHelper_ModularWindow_CommandBar *pBVar3;
  long lVar4;
  CommandBar *this_00;
  uint uStack_54;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080692;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  local_30 = param_2;
  local_18 = uStack_54;
  puVar1 = &uStack_54;
  if ((param_2 != 0) && (puVar1 = &uStack_54, (param_3 & 4U) != 0)) {
    puVar1 = &uStack_54;
    if ((param_3 & 1U) != 0) {
      pBVar3 = self + -0x5c;
      if (self == (BufferedPainterHelper_ModularWindow_CommandBar *)0x0) {
        pBVar3 = (BufferedPainterHelper_ModularWindow_CommandBar *)&DAT_00000004;
      }
      BVar2 = IsWindowVisible(*(HWND *)pBVar3);
      puVar1 = (uint *)local_14;
      if (BVar2 == 0) goto LAB_10056e23;
    }
    local_14 = (undefined1 *)puVar1;
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    pBVar3 = self + -0x5c;
    if (self == (BufferedPainterHelper_ModularWindow_CommandBar *)0x0) {
      pBVar3 = (BufferedPainterHelper_ModularWindow_CommandBar *)&DAT_00000004;
    }
    GetClientRect(*(HWND *)pBVar3,&local_28);
    local_2c = 0;
    local_34 = GdipCreateFromHDC(local_30,&local_2c);
    local_38 = local_2c;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    ModularWindow_CommandBar_PaintBackground(this_00,(Graphics *)&local_38,&local_28);
    GdipDeleteGraphics(local_38);
    puVar1 = (uint *)local_14;
  }
LAB_10056e23:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar4 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar4;
}


