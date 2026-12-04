// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__BufferedPainterHelper<UIControls__ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnAppPvtPrintClient
// Address: 18004f1a4   Size: 131 bytes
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

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnPaint
// Address: 18004f7d0   Size: 290 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPaint
          (BufferedPainterHelper__UIControls_ButtonEx *self,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  ButtonEx *this_00;
  undefined1 auStack_178[48];
  tagRECT local_148;
  undefined1 local_138[176];
  undefined1 local_88[112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (ButtonEx *)
            (-(ulonglong)(self != (BufferedPainterHelper__UIControls_ButtonEx *)0x0) &
            (ulonglong)(self + -4));
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&self->field_0x18 == '\0') {
    GdipUtil__WmPaintGraphics__WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    UIControls__ButtonEx__PaintClient
              (this_00,(Graphics *)(local_88 + 0x60),&local_148,(tagRECT *)param_3);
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
        UIControls__ButtonEx__PaintClient
                  (this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),&local_148,(tagRECT *)param_3);
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *)local_138);
    }
    else {
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138,pHVar2);
      if (GhidraSub((void *)&(local_138), 32, 4) == 0) {
        UIControls__ButtonEx__PaintClient
                  (this_00,(Graphics *)GhidraSub((void *)&(local_138), 40, 8),&local_148,(tagRECT *)param_3);
      }
      GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainter
                ((WmPaintBufferedPainter__GdipUtil_BufferedPainter *)local_138);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::OnPrintClient
// Address: 18004f8fc   Size: 184 bytes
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
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase__BufferedPainterHelper<UIControls__ButtonEx>::ProcessWindowMessage
// Address: 18004fa88   Size: 247 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: int __cdecl UIBase__BufferedPainterHelper<class
   UIControls__ButtonEx>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase__BufferedPainterHelper__UIControls_ButtonEx__ProcessWindowMessage
          (BufferedPainterHelper__UIControls_ButtonEx *self,HWND__ *param_1,uint param_2,
          __uint64 param_3,__int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  __int64 _Var5;
  uint uVar6;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if (param_2 == 1) {
    puVar4 = &self[-4].field_0x8;
    if (self == (BufferedPainterHelper__UIControls_ButtonEx *)0x0) {
      puVar4 = (undefined8 *)&DAT_00000008;
    }
    self->field_0x8 = *puVar4;
    *param_5 = 0;
  }
  else {
    uVar6 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var5 = OnPaint(self,uVar6,CONCAT44(in_register_00000084,param_2),param_3,
                      in_stack_ffffffffffffffe8);
LAB_18004fb20:
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 0x8078) {
      _Var5 = OnAppPvtPrintClient(self,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_18004fb20;
    }
    if (param_2 == 0x318) {
      _Var5 = OnPrintClient(self,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_18004fb20;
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
      goto LAB_18004fb68;
    }
  }
  iVar3 = 0;
LAB_18004fb68:
  *(undefined4 *)self->pad_0x0 = uVar1;
  return iVar3;
}

