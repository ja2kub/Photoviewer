// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<UIControls::StaticTextEx>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnAppPvtPrintClient
// Address: 180076650   Size: 131 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::StaticTextEx>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnAppPvtPrintClient
          (BufferedPainterHelper<UIControls::StaticTextEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  StaticTextEx *this_00;
  undefined1 auStack_58 [48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (StaticTextEx *)
              (-(ulonglong)(this != (BufferedPainterHelper<UIControls::StaticTextEx> *)0x0) &
              (ulonglong)&this[-3].field_0x18);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    UIControls::StaticTextEx::PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPaint
// Address: 180076894   Size: 296 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::StaticTextEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPaint
          (BufferedPainterHelper<UIControls::StaticTextEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  StaticTextEx *this_00;
  undefined1 auStack_178 [48];
  tagRECT local_148;
  undefined1 local_138 [176];
  undefined1 local_88 [112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (StaticTextEx *)
            (-(ulonglong)(this != (BufferedPainterHelper<UIControls::StaticTextEx> *)0x0) &
            (ulonglong)&this[-3].field_0x18);
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&this->field_0x18 == '\0') {
    GdipUtil::WmPaintGraphics::WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    UIControls::StaticTextEx::PaintClient
              (this_00,(Graphics *)(local_88 + 0x60),&local_148,(tagRECT *)param_3);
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
        UIControls::StaticTextEx::PaintClient
                  (this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)param_3);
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
        UIControls::StaticTextEx::PaintClient
                  (this_00,(Graphics *)local_138._40_8_,&local_148,(tagRECT *)param_3);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPrintClient
// Address: 1800769c4   Size: 186 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::StaticTextEx>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPrintClient
          (BufferedPainterHelper<UIControls::StaticTextEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  StaticTextEx *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68 [32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (StaticTextEx *)
            (-(ulonglong)(this != (BufferedPainterHelper<UIControls::StaticTextEx> *)0x0) &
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
    UIControls::StaticTextEx::PaintClient
              (this_00,local_48,&local_28,(tagRECT *)CONCAT71(uVar3,uVar2));
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

