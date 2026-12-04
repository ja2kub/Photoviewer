// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<UIControls__ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnPaint
// Address: 180008f00   Size: 1599 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPaint
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  undefined1 auVar1[16];
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  ButtonEx *pBVar6;
  ButtonEx *pBVar7;
  ButtonEx *this_00;
  CDCT__1 *this_01;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  ButtonEx *pBVar11;
  ButtonEx *pBVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_1c8[32];
  undefined8 local_1a8;
  undefined8 *local_1a0;
  ButtonEx *local_198;
  undefined8 local_190;
  undefined8 local_188 [4];
  undefined1 local_168[40];
  ButtonEx *local_140;
  char local_138;
  ButtonEx *local_130;
  uint local_128;
  HDC local_120;
  ButtonEx *local_118;
  undefined1 local_110[12];
  int iStack_104;
  undefined1 auStack_100[72];
  tagRECT local_b8;
  undefined1 local_a8[96];
  Graphics local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_1c8;
  pBVar12 = (ButtonEx *)(self + -4);
  if (self == (BufferedPainterHelper__UIControls_ButtonEx *)0x0) {
    pBVar12 = (ButtonEx *)0x0;
  }
  local_b8.left = 0;
  local_b8.top = 0;
  local_b8.right = 0;
  local_b8.bottom = 0;
  GetClientRect((HWND)pBVar12->field_0x8,&local_b8);
  if (*(char *)&self->field_0x18 == '\0') {
    unsigned char wpg[0x70] = {};
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)wpg,(HWND__ *)pBVar12->field_0x8);
    UIControls__ButtonEx__PaintClient(pBVar12,(Graphics *)(wpg + 0x60),&local_b8,(tagRECT *)(wpg + 0x1c));
    GdipDeleteGraphics(*(void **)(wpg + 0x60));
    EndPaint(*(HWND *)(wpg + 8),(PAINTSTRUCT *)(wpg + 0x10));
    *(undefined8 *)wpg = 0;
    WTL__CDCT__1__dtor_CDCT__1((CDCT__1 *)wpg);
    return 0;
  }
  if ((*(char *)&self->field_0x10 == '\0') || (*(char *)((longlong)&self->field_0x10 + 1) == '\0'))
  {
    PAINTSTRUCT ps = {};
    HWND hwnd = (HWND)pBVar12->field_0x8;
    HDC hdc = BeginPaint(hwnd, &ps);
    unsigned char bpBuf[0x60] = {};
    GdipUtil__BufferedPainter__BufferedPainter((BufferedPainter *)bpBuf, (HDC__ *)hdc, &ps.rcPaint);
    if (*(int *)(bpBuf + 0x20) == 0) {
      UIControls__ButtonEx__PaintClient(pBVar12, *(Graphics **)(bpBuf + 0x28), &local_b8, &ps.rcPaint);
    }
    GdipUtil__BufferedPainter__dtor_BufferedPainter((BufferedPainter *)bpBuf);
    EndPaint(hwnd, &ps);
    return 0;
  }
  {
    PAINTSTRUCT ps = {};
    HWND hwnd = (HWND)pBVar12->field_0x8;
    HDC hdc = BeginPaint(hwnd, &ps);
    unsigned char bpBuf[0x60] = {};
    GdipUtil__BufferedPainterOnGlass__BufferedPainterOnGlass((BufferedPainterOnGlass *)bpBuf, (HDC__ *)hdc, &ps.rcPaint);
    if (*(int *)(bpBuf + 0x20) == 0) {
      GdipUtil__BufferedPainterOnGlass__Clear((BufferedPainterOnGlass *)bpBuf);
      UIControls__ButtonEx__PaintClient(pBVar12, *(Graphics **)(bpBuf + 0x28), &local_b8, &ps.rcPaint);
    }
    GdipUtil__BufferedPainterOnGlass__dtor_BufferedPainterOnGlass((BufferedPainterOnGlass *)bpBuf);
    EndPaint(hwnd, &ps);
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnPrintClient
// Address: 180034d5c   Size: 184 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPrintClient
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  ButtonEx *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68[32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (ButtonEx *)
            (-(ulonglong)(self != (BufferedPainterHelper__UIControls_ButtonEx *)0x0) &
            (ulonglong)(self + -4));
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
    UIControls__ButtonEx__PaintClient(this_00,local_48,&local_28,(tagRECT *)CONCAT71(uVar3,uVar2));
    GdipDeleteGraphics(*(void **)(local_48[0].pad_0x0));
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnAppPvtPrintClient
// Address: 18006f954   Size: 131 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnAppPvtPrintClient
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  ButtonEx *this_00;
  undefined1 auStack_58[48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (ButtonEx *)
              (-(ulonglong)(self != (BufferedPainterHelper__UIControls_ButtonEx *)0x0) &
              (ulonglong)(self + -4));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    UIControls__ButtonEx__PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

