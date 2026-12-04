// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BufferedPainterHelper_PhotoPickerItemThumbView
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 10057a16   Size: 145 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
UIBase__BufferedPainterHelper_PhotoPickerItemThumbView_ProcessWindowMessage
          (BufferedPainterHelper_PhotoPickerItemThumbView *self,HWND__ *param_1,uint param_2,
          uint param_3,long param_4,long *param_5,ulong param_6)

{
  BufferedPainterHelper_PhotoPickerItemThumbView *pBVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  long in_stack_ffffffe8;
  int *in_stack_ffffffec;
  
  if (param_2 == 1) {
    pBVar1 = self + -0x20;
    if (self == (BufferedPainterHelper_PhotoPickerItemThumbView *)0x0) {
      pBVar1 = (BufferedPainterHelper_PhotoPickerItemThumbView *)&DAT_00000004;
    }
    *(undefined4 *)(self + 4) = *(undefined4 *)pBVar1;
    *param_5 = 0;
LAB_10057a40:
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
      goto LAB_10057a40;
    }
    lVar3 = OnPrintClient(self,(uint)self,param_3,param_4,(int *)self);
  }
  *param_5 = lVar3;
  return 1;
}

// ==========================================================================
// OnPaint
// Address: 10057aad   Size: 328 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PhotoPickerItemThumbView__OnPaint
          (BufferedPainterHelper_PhotoPickerItemThumbView *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  bool bVar1;
  long lVar2;
  PhotoPickerItemThumbView *this_00;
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
  
  puStack_c = &DAT_10092282;
  local_10 = ExceptionList;
  uStack_11c = ___security_cookie ^ (uint)(local_68 + 100);
  local_14 = (undefined1 *)&uStack_11c;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (PhotoPickerItemThumbView *)
            (-(uint)(self != (BufferedPainterHelper_PhotoPickerItemThumbView *)0x0) &
            (uint)(self + -0x24));
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_18 = uStack_11c;
  GetClientRect(*(HWND *)&this_00->field_0x4,&local_28);
  if (self[0xc] == (BufferedPainterHelper_PhotoPickerItemThumbView)0x0) {
    GdipUtil_WmPaintGraphics_WmPaintGraphics
              ((WmPaintGraphics *)local_fc,*(HWND__ **)&this_00->field_0x4);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    PhotoPickerItemThumbView_PaintClient(this_00,local_b0,&local_28,(tagRECT *)(local_fc + 0x10));
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_fc);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4,
                 *(HWND__ **)&this_00->field_0x4);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        GdipUtil_BufferedPainterOnGlass_Clear((BufferedPainterOnGlass *)local_a4);
        PhotoPickerItemThumbView_PaintClient
                  (this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,(tagRECT *)local_68);
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass((WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *)local_a4);
    }
    else {
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4,
                 *(HWND__ **)&this_00->field_0x4);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      if (GhidraSub(&(local_a4), 24, 4) == 0) {
        PhotoPickerItemThumbView_PaintClient
                  (this_00,(Graphics *)GhidraSub(&(local_a4), 28, 4),&local_28,(tagRECT *)(local_68 + 4));
      }
      GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter((WmPaintBufferedPainter_GdipUtil_BufferedPainter *)local_a4);
    }
  }
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (uint)(local_68 + 100));
  return lVar2;
}

// ==========================================================================
// OnAppPvtPrintClient
// Address: 10057c0d   Size: 152 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>OnAppPvtPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PhotoPickerItemThumbView__OnAppPvtPrintClient
          (BufferedPainterHelper_PhotoPickerItemThumbView *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  long lVar2;
  PhotoPickerItemThumbView *this_00;
  uint uStack_4c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100922b2;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_4c;
  puVar1 = &uStack_4c;
  if ((param_2 != 0) && (puVar1 = &uStack_4c, param_3 != 0)) {
    this_00 = (PhotoPickerItemThumbView *)
              (-(uint)(self != (BufferedPainterHelper_PhotoPickerItemThumbView *)0x0) &
              (uint)(self + -0x24));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)&this_00->field_0x4,&local_28);
    PhotoPickerItemThumbView_PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// OnPrintClient
// Address: 10057cbf   Size: 200 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>OnPrintClient(unsigned int,unsigned int,long,int &) */

long __thiscall
UIBase__BufferedPainterHelper_PhotoPickerItemThumbView__OnPrintClient
          (BufferedPainterHelper_PhotoPickerItemThumbView *self,uint param_1,uint param_2,
          long param_3,int *param_4)

{
  uint *puVar1;
  BOOL BVar2;
  long lVar3;
  PhotoPickerItemThumbView *this_00;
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
  
  puStack_c = &DAT_100922ec;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (PhotoPickerItemThumbView *)
            (-(uint)(self != (BufferedPainterHelper_PhotoPickerItemThumbView *)0x0) &
            (uint)(self + -0x24));
  local_18 = uStack_54;
  puVar1 = &uStack_54;
  if ((param_2 != 0) && (puVar1 = &uStack_54, (param_3 & 4U) != 0)) {
    puVar1 = &uStack_54;
    if ((param_3 & 1U) != 0) {
      BVar2 = IsWindowVisible(*(HWND *)&this_00->field_0x4);
      puVar1 = (uint *)local_14;
      if (BVar2 == 0) goto LAB_10057d69;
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
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    PhotoPickerItemThumbView_PaintClient(this_00,(Graphics *)&local_34,&local_28,&local_28);
    GdipDeleteGraphics(local_34);
    puVar1 = (uint *)local_14;
  }
LAB_10057d69:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

