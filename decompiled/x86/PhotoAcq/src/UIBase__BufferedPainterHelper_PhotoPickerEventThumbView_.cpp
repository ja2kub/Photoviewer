// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
// Address: 1005797f   Size: 145 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,HWND__ *param_1,uint param_2,
          uint param_3,long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper<PhotoPickerEventThumbView> *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  long in_stack_ffffffe8;
  int *in_stack_ffffffec;
  
  if (param_2 == 1) {
    pBVar1 = this + -0x20;
    if (this == (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) {
      pBVar1 = (BufferedPainterHelper<PhotoPickerEventThumbView> *)&DAT_00000004;
    }
    *(undefined4 *)(this + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_100579a9:
    iVar2 = ChildWindowCompositionHelper::ProcessWindowMessage
                      ((ChildWindowCompositionHelper *)this,(HWND__ *)this,param_2,(uint)this,
                       (long)this,param_5,(ulong)this);
    return (uint)(iVar2 != 0);
  }
  if (param_2 == 0xf) {
    lVar3 = OnPaint(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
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
      goto LAB_100579a9;
    }
    lVar3 = OnPrintClient(this,(uint)this,param_3,param_4,(int *)this);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPaint
// Address: 10057d9c   Size: 328 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPaint
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  PhotoPickerEventThumbView *this_00;
  uint uStack_11c;
  undefined1 local_fc [76];
  Graphics local_b0 [12];
  undefined1 local_a4 [60];
  undefined1 local_68 [64];
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009233f;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_68 + 100);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (PhotoPickerEventThumbView *)
            (-(uint)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
            (uint)(this + -0x24));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)&this_00->field_0x4,&local_28);
  if (this[0xc] == (BufferedPainterHelper<PhotoPickerEventThumbView>)0x0) {
    GdipUtil::WmPaintGraphics::WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)&this_00->field_0x4);
    local_8 = CONCAT31(local_8._1_3_,3);
    PhotoPickerEventThumbView::PaintClient(this_00,local_b0,&local_28,(tagRECT *)(local_fc + 0x10));
    GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)this);
    if (bVar1) {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_a4,
                 *(HWND__ **)&this_00->field_0x4);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_a4._24_4_ == 0) {
        GdipUtil::BufferedPainterOnGlass::Clear((BufferedPainterOnGlass *)local_a4);
        PhotoPickerEventThumbView::PaintClient
                  (this_00,(Graphics *)local_a4._28_4_,&local_28,(tagRECT *)local_68);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_a4);
    }
    else {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a4,
                 *(HWND__ **)&this_00->field_0x4);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_a4._24_4_ == 0) {
        PhotoPickerEventThumbView::PaintClient
                  (this_00,(Graphics *)local_a4._28_4_,&local_28,(tagRECT *)(local_68 + 4));
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (uint)(local_68 + 100));
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnAppPvtPrintClient
// Address: 10057efc   Size: 152 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnAppPvtPrintClient
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  long lVar2;
  PhotoPickerEventThumbView *this_00;
  uint uStack_4c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009236f;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_4c;
  puVar1 = &uStack_4c;
  if ((param_2 != 0) && (puVar1 = &uStack_4c, param_3 != 0)) {
    this_00 = (PhotoPickerEventThumbView *)
              (-(uint)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
              (uint)(this + -0x24));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)&this_00->field_0x4,&local_28);
    PhotoPickerEventThumbView::PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3)
    ;
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPrintClient
// Address: 10057fae   Size: 200 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPrintClient
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  BOOL BVar2;
  long lVar3;
  PhotoPickerEventThumbView *this_00;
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
  
  puStack_c = &DAT_100923a9;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (PhotoPickerEventThumbView *)
            (-(uint)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
            (uint)(this + -0x24));
  local_18 = uStack_54;
  puVar1 = &uStack_54;
  if ((param_2 != 0) && (puVar1 = &uStack_54, (param_3 & 4U) != 0)) {
    puVar1 = &uStack_54;
    if ((param_3 & 1U) != 0) {
      BVar2 = IsWindowVisible(*(HWND *)&this_00->field_0x4);
      puVar1 = (uint *)local_14;
      if (BVar2 == 0) goto LAB_10058058;
    }
    local_14 = (undefined1 *)puVar1;
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)&this_00->field_0x4,&local_28);
    local_2c = 0;
    local_30 = GdipCreateFromHDC(param_2,&local_2c);
    local_34 = local_2c;
    local_8 = CONCAT31(local_8._1_3_,1);
    PhotoPickerEventThumbView::PaintClient(this_00,(Graphics *)&local_34,&local_28,&local_28);
    GdipDeleteGraphics(local_34);
    puVar1 = (uint *)local_14;
  }
LAB_10058058:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

