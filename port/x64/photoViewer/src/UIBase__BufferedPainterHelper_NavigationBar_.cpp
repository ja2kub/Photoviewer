// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<NavigationBar>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper__NavigationBar__OnAppPvtPrintClient
// Address: 1800068a4   Size: 129 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   NavigationBar>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__NavigationBar__OnAppPvtPrintClient
          (BufferedPainterHelper__NavigationBar *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  __int64 _Var1;
  NavigationBar *this_00;
  RectF *pRVar2;
  undefined1 auStack_58[48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (NavigationBar *)
              (-(ulonglong)(self != (BufferedPainterHelper__NavigationBar *)0x0) &
              (ulonglong)(self[-6].pad_0x0 + 0x10));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    pRVar2 = (RectF *)param_2;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    NavigationBar__PaintBackground(this_00,(Graphics *)param_2,pRVar2);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__NavigationBar__OnPaint
// Address: 180074230   Size: 284 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper__class_NavigationBar__OnPaint(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__NavigationBar__OnPaint
          (BufferedPainterHelper__NavigationBar *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  NavigationBar *this_00;
  undefined1 auStack_178[48];
  tagRECT local_148;
  undefined1 local_138[176];
  undefined1 local_88[112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (NavigationBar *)
            (-(ulonglong)(self != (BufferedPainterHelper__NavigationBar *)0x0) &
            (ulonglong)(self[-6].pad_0x0 + 0x10));
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&self->field_0x18 == '\0') {
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    NavigationBar__PaintBackground(this_00,(Graphics *)(local_88 + 0x60),(RectF *)param_2);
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
        NavigationBar__PaintBackground(this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),(RectF *)param_2);
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *)local_138);
    }
    else {
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138,pHVar2);
      if (GhidraSub((void *)&(local_138), 32, 4) == 0) {
        NavigationBar__PaintBackground(this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),(RectF *)param_2);
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__NavigationBar__OnPrintClient
// Address: 180074354   Size: 184 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VNavigationBar@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   NavigationBar>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__NavigationBar__OnPrintClient
          (BufferedPainterHelper__NavigationBar *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  BOOL BVar1;
  NavigationBar *this_00;
  RectF *pRVar2;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (NavigationBar *)
            (-(ulonglong)(self != (BufferedPainterHelper__NavigationBar *)0x0) &
            (ulonglong)(self[-6].pad_0x0 + 0x10));
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    pRVar2 = (RectF *)param_2;
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)this_00->field_0x8), BVar1 == 0)) {
      return 0;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    Gdiplus__Graphics__Graphics(local_48,(HDC__ *)param_2);
    NavigationBar__PaintBackground(this_00,local_48,pRVar2);
    GdipDeleteGraphics(*(void **)(local_48[0].pad_0x0));
  }
  return 0;
}

