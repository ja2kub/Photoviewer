// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<ModularWindow__CommandBar>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnAppPvtPrintClient
// Address: 18000773c   Size: 124 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   ModularWindow__CommandBar>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnAppPvtPrintClient
          (BufferedPainterHelper__ModularWindow_CommandBar *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  undefined8 *puVar2;
  CommandBar *this_00;
  undefined1 auStack_58[48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    if (self == (BufferedPainterHelper__ModularWindow_CommandBar *)0x0) {
      puVar2 = (undefined8 *)&DAT_00000008;
    }
    else {
      puVar2 = &self[-6].field_0x10;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)*puVar2,&local_28);
    this_00 = self ? (CommandBar *)((char *)self - 0xb8) : (CommandBar *)0x0;
    ModularWindow__CommandBar__PaintBackground(this_00,(Graphics *)param_2,&local_28);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnPaint
// Address: 180008a7c   Size: 396 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   ModularWindow__CommandBar>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnPaint
          (BufferedPainterHelper__ModularWindow_CommandBar *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  CommandBar *pCVar2;
  undefined8 *puVar3;
  undefined1 auStack_178[48];
  tagRECT local_148;
  undefined1 local_138[80];
  undefined1 local_e8[28];
  tagRECT local_cc [4];
  undefined1 local_88[112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  puVar3 = &self[-6].field_0x10;
  if (self == (BufferedPainterHelper__ModularWindow_CommandBar *)0x0) {
    puVar3 = (undefined8 *)&DAT_00000008;
  }
  CommandBar *cb = self ? (CommandBar *)((char *)self - 0xb8) : (CommandBar *)0x0;
  HWND hwnd = (HWND)*puVar3;
  GetClientRect(hwnd,&local_148);
  if (*(char *)&self->field_0x18 == '\0') {
    unsigned char wpg[0x70] = {};
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)wpg,(HWND__ *)hwnd);
    ModularWindow__CommandBar__PaintBackground(cb,(Graphics *)(wpg + 0x60),&local_148);
    GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics((WmPaintGraphics *)wpg);
  }
  else {
    bVar1 = (*(char *)&self->field_0x10 != '\0') && (*(char *)((longlong)&self->field_0x10 + 1) != '\0');
    if (bVar1) {
      PAINTSTRUCT ps = {};
      HDC hdc = BeginPaint(hwnd, &ps);
      unsigned char bpBuf[0x60] = {};
      GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass((BufferedPainterOnGlass *)bpBuf, (HDC__ *)hdc, &ps.rcPaint);
      if (*(int *)(bpBuf + 0x20) == 0) {
        GdipUtil__BufferedPainterOnGlass__Clear((BufferedPainterOnGlass *)bpBuf);
        ModularWindow__CommandBar__PaintBackground(cb, *(Graphics **)(bpBuf + 0x28), &local_148);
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
        ModularWindow__CommandBar__PaintBackground(cb, *(Graphics **)(bpBuf + 0x28), &local_148);
      }
      GdipUtil__BufferedPainter__dtor_BufferedPainter((BufferedPainter *)bpBuf);
      EndPaint(hwnd, &ps);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnPrintClient
// Address: 180034e1c   Size: 224 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   ModularWindow__CommandBar>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__ModularWindow_CommandBar__OnPrintClient
          (BufferedPainterHelper__ModularWindow_CommandBar *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  undefined8 *puVar2;
  CommandBar *this_00;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if ((param_3 & 1U) != 0) {
      puVar2 = &self[-6].field_0x10;
      if (self == (BufferedPainterHelper__ModularWindow_CommandBar *)0x0) {
        puVar2 = (undefined8 *)&DAT_00000008;
      }
      BVar1 = IsWindowVisible((HWND)*puVar2);
      if (BVar1 == 0) {
        return 0;
      }
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    puVar2 = &self[-6].field_0x10;
    if (self == (BufferedPainterHelper__ModularWindow_CommandBar *)0x0) {
      puVar2 = (undefined8 *)&DAT_00000008;
    }
    GetClientRect((HWND)*puVar2,&local_28);
    this_00 = self ? (CommandBar *)((char *)self - 0xb8) : (CommandBar *)0x0;
    Gdiplus__Graphics__Graphics(local_48,(HDC__ *)param_2);
    ModularWindow__CommandBar__PaintBackground(this_00,local_48,&local_28);
    GdipDeleteGraphics(*(void **)(local_48[0].pad_0x0));
  }
  return 0;
}

