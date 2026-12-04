// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<PagePane>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::ProcessWindowMessage
// Address: 10056961   Size: 140 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class PagePane>::ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase::BufferedPainterHelper<PagePane>::ProcessWindowMessage
          (BufferedPainterHelper<PagePane> *this,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper<PagePane> *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_2 == 1) {
    pBVar1 = this + -0x58;
    if (this == (BufferedPainterHelper<PagePane> *)0x0) {
      pBVar1 = (BufferedPainterHelper<PagePane> *)&DAT_00000004;
    }
    *(undefined4 *)(this + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_10056988:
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
      goto LAB_10056988;
    }
    lVar3 = OnPrintClient(this,(uint)this,param_3,param_4,(int *)this);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::OnPaint
// Address: 10057316   Size: 301 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class PagePane>::OnPaint(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnPaint
          (BufferedPainterHelper<PagePane> *this,uint param_1,uint param_2,long param_3,int *param_4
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
            (-(uint)(this != (BufferedPainterHelper<PagePane> *)0x0) & (uint)(this + -0x5c));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_28);
  if (this[0xc] == (BufferedPainterHelper<PagePane>)0x0) {
    GdipUtil::WmPaintGraphics::WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)(this_00->pad_0x0 + 4));
    PagePane::PaintClient(this_00,(Graphics *)(local_fc + 0x4c),&local_28,extraout_ECX_01);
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
      if (local_a4._24_4_ == 0) {
        GdipUtil::BufferedPainterOnGlass::Clear((BufferedPainterOnGlass *)local_a4);
        PagePane::PaintClient(this_00,(Graphics *)local_a4._28_4_,&local_28,extraout_ECX);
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
      if (local_a4._24_4_ == 0) {
        PagePane::PaintClient(this_00,(Graphics *)local_a4._28_4_,&local_28,extraout_ECX_00);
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
// UIBase::BufferedPainterHelper<PagePane>::OnAppPvtPrintClient
// Address: 10057460   Size: 104 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   PagePane>::OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnAppPvtPrintClient
          (BufferedPainterHelper<PagePane> *this,uint param_1,uint param_2,long param_3,int *param_4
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
              (-(uint)(this != (BufferedPainterHelper<PagePane> *)0x0) & (uint)(this + -0x5c));
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetClientRect(*(HWND *)(this_00->pad_0x0 + 4),&local_18);
    PagePane::PaintClient(this_00,(Graphics *)param_2,&local_18,extraout_ECX);
  }
  lVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::OnPrintClient
// Address: 100574ce   Size: 154 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class PagePane>::OnPrintClient(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnPrintClient
          (BufferedPainterHelper<PagePane> *this,uint param_1,uint param_2,long param_3,int *param_4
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
            (-(uint)(this != (BufferedPainterHelper<PagePane> *)0x0) & (uint)(this + -0x5c));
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
    PagePane::PaintClient(this_00,(Graphics *)&local_24,&local_18,extraout_ECX);
    GdipDeleteGraphics(local_24);
  }
LAB_10057555:
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

