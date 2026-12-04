// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<UIControls__StaticTextEx>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnAppPvtPrintClient
// Address: 180076650   Size: 131 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__StaticTextEx>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnAppPvtPrintClient
          (BufferedPainterHelper__UIControls_StaticTextEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  StaticTextEx *this_00;
  undefined1 auStack_58[48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (StaticTextEx *)
              (-(ulonglong)(self != (BufferedPainterHelper__UIControls_StaticTextEx *)0x0) &
              (ulonglong)&self[-3].field_0x18);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    UIControls__StaticTextEx__PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnPaint
// Address: 180076894   Size: 296 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__StaticTextEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnPaint
          (BufferedPainterHelper__UIControls_StaticTextEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  StaticTextEx *this_00;
  undefined1 auStack_178[48];
  tagRECT local_148;
  undefined1 local_138[176];
  undefined1 local_88[112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (StaticTextEx *)
            (-(ulonglong)(self != (BufferedPainterHelper__UIControls_StaticTextEx *)0x0) &
            (ulonglong)&self[-3].field_0x18);
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  HWND hwnd = (HWND)pHVar2;
  if (*(char *)&self->field_0x18 == '\0') {
    unsigned char wpg[0x70] = {};
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)wpg,pHVar2);
    UIControls__StaticTextEx__PaintClient
              (this_00,(Graphics *)(wpg + 0x60),&local_148,(tagRECT *)(wpg + 0x1c));
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)wpg);
  }
  else {
    bVar1 = ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                      ((ChildWindowCompositionHelper *)self);
    if (bVar1) {
      PAINTSTRUCT ps = {};
      HDC hdc = BeginPaint(hwnd, &ps);
      unsigned char bpBuf[0x60] = {};
      GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass((BufferedPainterOnGlass *)bpBuf, (HDC__ *)hdc, &ps.rcPaint);
      if (*(int *)(bpBuf + 0x20) == 0) {
        GdipUtil__BufferedPainterOnGlass__Clear((BufferedPainterOnGlass *)bpBuf);
        UIControls__StaticTextEx__PaintClient
                  (this_00, *(Graphics **)(bpBuf + 0x28), &local_148, &ps.rcPaint);
      }
      GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass((BufferedPainterOnGlass *)bpBuf);
      EndPaint(hwnd, &ps);
    }
    else {
      PAINTSTRUCT ps = {};
      HDC hdc = BeginPaint(hwnd, &ps);
      unsigned char bpBuf[0x60] = {};
      GdipUtil__BufferedPainter__BufferedPainter((BufferedPainter *)bpBuf, (HDC__ *)hdc, &ps.rcPaint);
      if (*(int *)(bpBuf + 0x20) == 0) {
        UIControls__StaticTextEx__PaintClient
                  (this_00, *(Graphics **)(bpBuf + 0x28), &local_148, &ps.rcPaint);
      }
      GdipUtil__BufferedPainter__dtor_BufferedPainter((BufferedPainter *)bpBuf);
      EndPaint(hwnd, &ps);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnPrintClient
// Address: 1800769c4   Size: 186 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VStaticTextEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__StaticTextEx>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_StaticTextEx__OnPrintClient
          (BufferedPainterHelper__UIControls_StaticTextEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  StaticTextEx *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (StaticTextEx *)
            (-(ulonglong)(self != (BufferedPainterHelper__UIControls_StaticTextEx *)0x0) &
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
    UIControls__StaticTextEx__PaintClient
              (this_00,local_48,&local_28,&local_28);
    GdipDeleteGraphics(*(void **)(local_48[0].pad_0x0));
  }
  return 0;
}

