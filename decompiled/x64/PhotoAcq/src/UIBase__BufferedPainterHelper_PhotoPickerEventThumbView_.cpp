// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnAppPvtPrintClient
// Address: 180052050   Size: 132 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnAppPvtPrintClient
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  PhotoPickerEventThumbView *this_00;
  undefined1 auStack_68 [48];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (PhotoPickerEventThumbView *)
              (-(ulonglong)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
              (ulonglong)&this[-3].field_0x18);
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_38);
    PhotoPickerEventThumbView::PaintClient(this_00,(Graphics *)param_2,&local_38,(tagRECT *)param_3)
    ;
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPaint
// Address: 180052168   Size: 324 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPaint
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  PhotoPickerEventThumbView *this_00;
  undefined1 auStack_178 [48];
  tagRECT local_148;
  undefined1 local_138 [100];
  undefined1 local_d4 [76];
  undefined1 local_88 [96];
  Graphics local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (PhotoPickerEventThumbView *)
            (-(ulonglong)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
            (ulonglong)&this[-3].field_0x18);
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&this->field_0x18 == '\0') {
    GdipUtil::WmPaintGraphics::WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    PhotoPickerEventThumbView::PaintClient
              (this_00,&local_28,&local_148,(tagRECT *)(local_88 + 0x1c));
    GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)local_88);
  }
  else {
    bVar1 = ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)this);
    if (bVar1) {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_138,pHVar2);
      if (local_138._32_4_ == 0) {
        GdipUtil::BufferedPainterOnGlass::Clear((BufferedPainterOnGlass *)local_138);
        PhotoPickerEventThumbView::PaintClient
                  (this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)local_d4);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_138);
    }
    else {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_138,pHVar2);
      if (local_138._32_4_ == 0) {
        PhotoPickerEventThumbView::PaintClient
                  (this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)(local_d4 + 8));
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPrintClient
// Address: 180052400   Size: 191 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::OnPrintClient
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  PhotoPickerEventThumbView *this_00;
  undefined1 auStack_68 [32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (PhotoPickerEventThumbView *)
            (-(ulonglong)(this != (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) &
            (ulonglong)&this[-3].field_0x18);
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)this_00->field_0x8), BVar1 == 0)) {
      return 0;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    Gdiplus::Graphics::Graphics(local_48,(HDC__ *)param_2);
    PhotoPickerEventThumbView::PaintClient(this_00,local_48,&local_28,&local_28);
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
// Address: 1800529cc   Size: 247 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VPhotoPickerEventThumbView@@@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: int __cdecl UIBase::BufferedPainterHelper<class
   PhotoPickerEventThumbView>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::BufferedPainterHelper<PhotoPickerEventThumbView>::ProcessWindowMessage
          (BufferedPainterHelper<PhotoPickerEventThumbView> *this,HWND__ *param_1,uint param_2,
          __uint64 param_3,__int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  BufferedPainterHelper<PhotoPickerEventThumbView> *pBVar4;
  __int64 _Var5;
  uint uVar6;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if (param_2 == 1) {
    pBVar4 = this + -2;
    if (this == (BufferedPainterHelper<PhotoPickerEventThumbView> *)0x0) {
      pBVar4 = (BufferedPainterHelper<PhotoPickerEventThumbView> *)&DAT_00000008;
    }
    this->field_0x8 = *(undefined8 *)pBVar4->pad_0x0;
    *param_5 = 0;
  }
  else {
    uVar6 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var5 = OnPaint(this,uVar6,CONCAT44(in_register_00000084,param_2),param_3,
                      in_stack_ffffffffffffffe8);
LAB_180052a64:
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 0x8078) {
      _Var5 = OnAppPvtPrintClient(this,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_180052a64;
    }
    if (param_2 == 0x318) {
      _Var5 = OnPrintClient(this,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_180052a64;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
  }
  uVar1 = *(undefined4 *)this->pad_0x0;
  if (param_2 == 0x31e) {
    *(undefined4 *)this->pad_0x0 = 0;
    if (((*(char *)((longlong)&this->field_0x10 + 1) != '\0') &&
        (bVar2 = IsCompositionEnabled(), (bool)*(char *)&this->field_0x10 != bVar2)) &&
       (*(bool *)&this->field_0x10 = bVar2, bVar2)) {
      InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
    }
    *param_5 = 0;
    if (*(int *)this->pad_0x0 != 0) {
      iVar3 = 1;
      goto LAB_180052aac;
    }
  }
  iVar3 = 0;
LAB_180052aac:
  *(undefined4 *)this->pad_0x0 = uVar1;
  return iVar3;
}

