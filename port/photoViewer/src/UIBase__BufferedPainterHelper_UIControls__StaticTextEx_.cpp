// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper_UIControls_StaticTextEx
#include "../compat.h"

// ==========================================================================
// UIBase::BufferedPainterHelper_UIControls_StaticTextEx::ProcessWindowMessage
// Address: 1006889f   Size: 145 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
UIBase__BufferedPainterHelper_UIControls_StaticTextEx__ProcessWindowMessage
          (BufferedPainterHelper_UIControls_StaticTextEx *self,HWND__ *param_1,uint param_2,
          uint param_3,long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper_UIControls_StaticTextEx *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  long in_stack_ffffffe8;
  int *in_stack_ffffffec;
  
  if (param_2 == 1) {
    pBVar1 = self + -0x20;
    if (self == (BufferedPainterHelper_UIControls_StaticTextEx *)0x0) {
      pBVar1 = (BufferedPainterHelper_UIControls_StaticTextEx *)&DAT_00000004;
    }
    *(undefined4 *)(self + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_100688c9:
    iVar2 = ChildWindowCompositionHelper__ProcessWindowMessage
                      ((ChildWindowCompositionHelper *)self,(HWND__ *)self,param_2,(uint)self,
                       (long)self,param_5,(ulong)self);
    return (uint)(iVar2 != 0);
  }
  if (param_2 == 0xf) {
    lVar3 = OnPaint(self,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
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
      goto LAB_100688c9;
    }
    lVar3 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_UIControls_StaticTextEx::OnPaint
// Address: 10068c62   Size: 316 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_UIControls_StaticTextEx__OnPaint
          (BufferedPainterHelper_UIControls_StaticTextEx *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  tagRECT *extraout_ECX;
  tagRECT *extraout_ECX_00;
  tagRECT *extraout_ECX_01;
  StaticTextEx *this_00;
  uint uStack_11c;
  undefined1 local_fc [88];
  undefined1 local_a4 [124];
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081b38;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_a4 + 0xa0);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (StaticTextEx *)
            (-(uint)(self != (BufferedPainterHelper_UIControls_StaticTextEx *)0x0) &
            (uint)(self + -0x24));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)&this_00->field_0x14,&local_28);
  if (self[0xc] == BufferedPainterHelper_UIControls_StaticTextEx()) {
    GdipUtil_WmPaintGraphics_WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)&this_00->field_0x14);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    UIControls_StaticTextEx_PaintClient
              (this_00,(Graphics *)(local_fc + 0x4c),&local_28,extraout_ECX_01);
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4,
                 *(HWND__ **)&this_00->field_0x14);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        GdipUtil_BufferedPainterOnGlass_Clear((BufferedPainterOnGlass *)local_a4);
        UIControls_StaticTextEx_PaintClient
                  (this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,extraout_ECX);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4);
    }
    else {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4,
                 *(HWND__ **)&this_00->field_0x14);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        UIControls_StaticTextEx_PaintClient
                  (this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,extraout_ECX_00);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (uint)(local_a4 + 0xa0));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_UIControls_StaticTextEx::OnAppPvtPrintClient
// Address: 10068db6   Size: 146 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_UIControls_StaticTextEx__OnAppPvtPrintClient
          (BufferedPainterHelper_UIControls_StaticTextEx *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  long lVar2;
  tagRECT *extraout_ECX;
  StaticTextEx *this_00;
  uint uStack_44;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081b68;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_44;
  puVar1 = &uStack_44;
  if ((param_2 != 0) && (puVar1 = &uStack_44, param_3 != 0)) {
    this_00 = (StaticTextEx *)
              (-(uint)(self != (BufferedPainterHelper_UIControls_StaticTextEx *)0x0) &
              (uint)(self + -0x24));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)&this_00->field_0x14,&local_28);
    UIControls_StaticTextEx_PaintClient(this_00,(Graphics *)param_2,&local_28,extraout_ECX);
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_UIControls_StaticTextEx::OnPrintClient
// Address: 10068e62   Size: 200 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_UIControls_StaticTextEx__OnPrintClient
          (BufferedPainterHelper_UIControls_StaticTextEx *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  BOOL BVar2;
  long lVar3;
  tagRECT *extraout_ECX;
  StaticTextEx *this_00;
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
  
  puStack_c = &DAT_10081ba2;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (StaticTextEx *)
            (-(uint)(self != (BufferedPainterHelper_UIControls_StaticTextEx *)0x0) &
            (uint)(self + -0x24));
  local_18 = uStack_54;
  puVar1 = &uStack_54;
  if ((param_2 != 0) && (puVar1 = &uStack_54, (param_3 & 4U) != 0)) {
    puVar1 = &uStack_54;
    if ((param_3 & 1U) != 0) {
      BVar2 = IsWindowVisible(*(HWND *)&this_00->field_0x14);
      puVar1 = (uint *)local_14;
      if (BVar2 == 0) goto LAB_10068f0c;
    }
    local_14 = (undefined1 *)puVar1;
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)&this_00->field_0x14,&local_28);
    local_2c = 0;
    local_30 = GdipCreateFromHDC(param_2,&local_2c);
    local_34 = local_2c;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    UIControls_StaticTextEx_PaintClient(this_00,(Graphics *)&local_34,&local_28,extraout_ECX);
    GdipDeleteGraphics(local_34);
    puVar1 = (uint *)local_14;
  }
LAB_10068f0c:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = GhidraSecurityCheck(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}


