// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper_PagePane
#include "../compat.h"

// ==========================================================================
// UIBase::BufferedPainterHelper_PagePane::ProcessWindowMessage
// Address: 10056961   Size: 140 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* GhidraMethod_ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase__BufferedPainterHelper_PagePane_ProcessWindowMessage
          (BufferedPainterHelper_PagePane *self,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper_PagePane *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_2 == 1) {
    pBVar1 = self + -0x58;
    if (self == (BufferedPainterHelper_PagePane *)0x0) {
      pBVar1 = (BufferedPainterHelper_PagePane *)&DAT_00000004;
    }
    *(undefined4 *)(self + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_10056988:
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
      goto LAB_10056988;
    }
    lVar3 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_PagePane::OnPaint
// Address: 10057316   Size: 301 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* GhidraMethod_OnPaint(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PagePane__OnPaint
          (BufferedPainterHelper_PagePane *self,uint param_1,uint param_2,long param_3,int *param_4
          )

{
  bool bVar1;
  long lVar2;
  tagRECT *extraout_ECX;
  tagRECT *extraout_ECX_00;
  tagRECT *extraout_ECX_01;
  PagePane *this_00;
  uint uStack_11c;
  undefined1 local_fc [88];
  undefined1 local_a4 [124];
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008074c;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_a4 + 0xa0);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (PagePane *)
            (-(uint)(self != (BufferedPainterHelper_PagePane *)0x0) & (uint)(self + -0x5c));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
  if (self[0xc] == BufferedPainterHelper_PagePane()) {
    GdipUtil_WmPaintGraphics_WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)(this_00->pad_0x0 + 4));
    PagePane_PaintClient(this_00,(Graphics *)(local_fc + 0x4c),&local_28,extraout_ECX_01);
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        GdipUtil_BufferedPainterOnGlass_Clear((BufferedPainterOnGlass *)local_a4);
        PagePane_PaintClient(this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,extraout_ECX);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4);
    }
    else {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4,
                 *(HWND__ **)(this_00->pad_0x0 + 4));
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        PagePane_PaintClient(this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,extraout_ECX_00);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = GhidraSecurityCheck(local_18 ^ (uint)(local_a4 + 0xa0));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_PagePane::OnAppPvtPrintClient
// Address: 10057460   Size: 104 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   GhidraMethod_OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PagePane__OnAppPvtPrintClient
          (BufferedPainterHelper_PagePane *self,uint param_1,uint param_2,long param_3,int *param_4
          )

{
  long lVar1;
  tagRECT *extraout_ECX;
  PagePane *this_00;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if ((param_2 != 0) && (param_3 != 0)) {
    this_00 = (PagePane *)
              (-(uint)(self != (BufferedPainterHelper_PagePane *)0x0) & (uint)(self + -0x5c));
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_18);
    PagePane_PaintClient(this_00,(Graphics *)param_2,&local_18,extraout_ECX);
  }
  lVar1 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper_PagePane::OnPrintClient
// Address: 100574ce   Size: 154 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* GhidraMethod_OnPrintClient(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PagePane__OnPrintClient
          (BufferedPainterHelper_PagePane *self,uint param_1,uint param_2,long param_3,int *param_4
          )

{
  BOOL BVar1;
  long lVar2;
  tagRECT *extraout_ECX;
  PagePane *this_00;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  this_00 = (PagePane *)
            (-(uint)(self != (BufferedPainterHelper_PagePane *)0x0) & (uint)(self + -0x5c));
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if ((param_3 & 1U) != 0) {
      BVar1 = IsWindowVisible(*(HWND *)(this_00->pad_0x0 + 4));
      if (BVar1 == 0) goto LAB_10057555;
    }
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_18);
    local_1c = 0;
    local_20 = GdipCreateFromHDC(param_2,&local_1c);
    local_24 = local_1c;
    PagePane_PaintClient(this_00,(Graphics *)&local_24,&local_18,extraout_ECX);
    GdipDeleteGraphics(local_24);
  }
LAB_10057555:
  lVar2 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}


