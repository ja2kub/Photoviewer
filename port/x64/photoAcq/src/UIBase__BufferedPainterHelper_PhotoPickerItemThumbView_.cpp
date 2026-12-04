// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<PhotoPickerItemThumbView>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper<PhotoPickerItemThumbView>::OnAppPvtPrintClient
// Address: 1800520dc   Size: 132 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__PhotoPickerItemThumbView__OnAppPvtPrintClient
          (BufferedPainterHelper__PhotoPickerItemThumbView *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  PhotoPickerItemThumbView *this_00;
  undefined1 auStack_68[48];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (PhotoPickerItemThumbView *)
              (-(ulonglong)(self != (BufferedPainterHelper__PhotoPickerItemThumbView *)0x0) &
              (ulonglong)&self[-3].field_0x18);
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_38);
    PhotoPickerItemThumbView__PaintClient(this_00,(Graphics *)param_2,&local_38,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<PhotoPickerItemThumbView>::OnPaint
// Address: 1800522b4   Size: 324 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__PhotoPickerItemThumbView__OnPaint
          (BufferedPainterHelper__PhotoPickerItemThumbView *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  PhotoPickerItemThumbView *this_00;
  undefined1 auStack_178[48];
  tagRECT local_148;
  undefined1 local_138[100];
  undefined1 local_d4[76];
  undefined1 local_88[96];
  Graphics local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (PhotoPickerItemThumbView *)
            (-(ulonglong)(self != (BufferedPainterHelper__PhotoPickerItemThumbView *)0x0) &
            (ulonglong)&self[-3].field_0x18);
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&self->field_0x18 == '\0') {
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    PhotoPickerItemThumbView__PaintClient(this_00,&local_28,&local_148,(tagRECT *)(local_88 + 0x1c))
    ;
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)local_88);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *)local_138,pHVar2);
      if (GhidraSub((void *)&(local_138), 32, 4) == 0) {
        GdipUtil__BufferedPainterOnGlass__Clear((BufferedPainterOnGlass *)local_138);
        PhotoPickerItemThumbView__PaintClient
                  (this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),&local_148,(tagRECT *)local_d4);
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *)local_138);
    }
    else {
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138,pHVar2);
      if (GhidraSub((void *)&(local_138), 32, 4) == 0) {
        PhotoPickerItemThumbView__PaintClient
                  (this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),&local_148,(tagRECT *)(local_d4 + 8));
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<PhotoPickerItemThumbView>::OnPrintClient
// Address: 1800524c8   Size: 191 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__PhotoPickerItemThumbView__OnPrintClient
          (BufferedPainterHelper__PhotoPickerItemThumbView *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  PhotoPickerItemThumbView *this_00;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (PhotoPickerItemThumbView *)
            (-(ulonglong)(self != (BufferedPainterHelper__PhotoPickerItemThumbView *)0x0) &
            (ulonglong)&self[-3].field_0x18);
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
    PhotoPickerItemThumbView__PaintClient(this_00,local_48,&local_28,&local_28);
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<PhotoPickerItemThumbView>::ProcessWindowMessage
// Address: 180052acc   Size: 247 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPhotoPickerItemThumbView@@@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: int __cdecl UIBase__BufferedPainterHelper<class
   PhotoPickerItemThumbView>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase__BufferedPainterHelper__PhotoPickerItemThumbView__ProcessWindowMessage
          (BufferedPainterHelper__PhotoPickerItemThumbView *self,HWND__ *param_1,uint param_2,
          __uint64 param_3,__int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  BufferedPainterHelper__PhotoPickerItemThumbView *pBVar4;
  __int64 _Var5;
  uint uVar6;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if (param_2 == 1) {
    pBVar4 = self + -2;
    if (self == (BufferedPainterHelper__PhotoPickerItemThumbView *)0x0) {
      pBVar4 = (BufferedPainterHelper__PhotoPickerItemThumbView *)&DAT_00000008;
    }
    self->field_0x8 = *(undefined8 *)pBVar4->pad_0x0;
    *param_5 = 0;
  }
  else {
    uVar6 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var5 = OnPaint(self,uVar6,CONCAT44(in_register_00000084,param_2),param_3,
                      in_stack_ffffffffffffffe8);
LAB_180052b64:
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 0x8078) {
      _Var5 = OnAppPvtPrintClient(self,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_180052b64;
    }
    if (param_2 == 0x318) {
      _Var5 = OnPrintClient(self,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_180052b64;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
  }
  uVar1 = *(undefined4 *)self->pad_0x0;
  if (param_2 == 0x31e) {
    *(undefined4 *)self->pad_0x0 = 0;
    if (((*(char *)((longlong)&self->field_0x10 + 1) != '\0') &&
        (bVar2 = IsCompositionEnabled(), (bool)*(char *)&self->field_0x10 != bVar2)) &&
       (*(bool *)&self->field_0x10 = bVar2, bVar2)) {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
    }
    *param_5 = 0;
    if (*(int *)self->pad_0x0 != 0) {
      iVar3 = 1;
      goto LAB_180052bac;
    }
  }
  iVar3 = 0;
LAB_180052bac:
  *(undefined4 *)self->pad_0x0 = uVar1;
  return iVar3;
}

