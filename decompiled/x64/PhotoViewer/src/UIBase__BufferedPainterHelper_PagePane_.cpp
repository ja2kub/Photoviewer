// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<PagePane>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::OnPaint
// Address: 18002dbac   Size: 331 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VPagePane@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class PagePane>::OnPaint(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnPaint
          (BufferedPainterHelper<PagePane> *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  PagePane *this_00;
  undefined1 auStack_178 [48];
  tagRECT local_148;
  undefined1 local_138 [176];
  undefined1 local_88 [96];
  Graphics local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (PagePane *)
            (-(ulonglong)(this != (BufferedPainterHelper<PagePane> *)0x0) &
            (ulonglong)(this[-6].pad_0x0 + 0x10));
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&this->field_0x18 == '\0') {
    GdipUtil::WmPaintGraphics::WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    PagePane::PaintClient(this_00,&local_28,&local_148,(tagRECT *)param_3);
    GdipDeleteGraphics(local_28.pad_0x0);
    EndPaint((HWND)local_88._8_8_,(PAINTSTRUCT *)(local_88 + 0x10));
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
        PagePane::PaintClient(this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)param_3);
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
        PagePane::PaintClient(this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)param_3);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::OnPrintClient
// Address: 1800344b8   Size: 187 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class PagePane>::OnPrintClient(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnPrintClient
          (BufferedPainterHelper<PagePane> *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  BOOL BVar1;
  PagePane *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68 [32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (PagePane *)
            (-(ulonglong)(this != (BufferedPainterHelper<PagePane> *)0x0) &
            (ulonglong)(this[-6].pad_0x0 + 0x10));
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
    PagePane::PaintClient(this_00,local_48,&local_28,(tagRECT *)CONCAT71(uVar3,uVar2));
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<PagePane>::OnAppPvtPrintClient
// Address: 180034c94   Size: 134 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VPagePane@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   PagePane>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<PagePane>::OnAppPvtPrintClient
          (BufferedPainterHelper<PagePane> *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  __int64 _Var1;
  PagePane *this_00;
  undefined1 auStack_58 [48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (PagePane *)
              (-(ulonglong)(this != (BufferedPainterHelper<PagePane> *)0x0) &
              (ulonglong)(this[-6].pad_0x0 + 0x10));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    PagePane::PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

