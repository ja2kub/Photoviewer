// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<UIControls::ButtonEx>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnAppPvtPrintClient
// Address: 18004f1a4   Size: 131 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::ButtonEx>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnAppPvtPrintClient
          (BufferedPainterHelper<UIControls::ButtonEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  ButtonEx *this_00;
  undefined1 auStack_58 [48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    this_00 = (ButtonEx *)
              (-(ulonglong)(this != (BufferedPainterHelper<UIControls::ButtonEx> *)0x0) &
              (ulonglong)(this + -4));
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this_00->field_0x8,&local_28);
    UIControls::ButtonEx::PaintClient(this_00,(Graphics *)param_2,&local_28,(tagRECT *)param_3);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnPaint
// Address: 18004f7d0   Size: 290 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::ButtonEx>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnPaint
          (BufferedPainterHelper<UIControls::ButtonEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  HWND__ *pHVar2;
  ButtonEx *this_00;
  undefined1 auStack_178 [48];
  tagRECT local_148;
  undefined1 local_138 [176];
  undefined1 local_88 [112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  this_00 = (ButtonEx *)
            (-(ulonglong)(this != (BufferedPainterHelper<UIControls::ButtonEx> *)0x0) &
            (ulonglong)(this + -4));
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  GetClientRect((HWND)this_00->field_0x8,&local_148);
  pHVar2 = (HWND__ *)this_00->field_0x8;
  if (*(char *)&this->field_0x18 == '\0') {
    GdipUtil::WmPaintGraphics::WmPaintGraphics((WmPaintGraphics *)local_88,pHVar2);
    UIControls::ButtonEx::PaintClient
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
        UIControls::ButtonEx::PaintClient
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
        UIControls::ButtonEx::PaintClient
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
// UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnPrintClient
// Address: 18004f8fc   Size: 184 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   UIControls::ButtonEx>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnPrintClient
          (BufferedPainterHelper<UIControls::ButtonEx> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  ButtonEx *this_00;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined1 auStack_68 [32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  uVar2 = (undefined1)param_3;
  uVar3 = (undefined7)((ulonglong)param_3 >> 8);
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  this_00 = (ButtonEx *)
            (-(ulonglong)(this != (BufferedPainterHelper<UIControls::ButtonEx> *)0x0) &
            (ulonglong)(this + -4));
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
    UIControls::ButtonEx::PaintClient(this_00,local_48,&local_28,(tagRECT *)CONCAT71(uVar3,uVar2));
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<UIControls::ButtonEx>::ProcessWindowMessage
// Address: 18004fa88   Size: 247 bytes
// Mangled: ?ProcessWindowMessage@?$BufferedPainterHelper@VButtonEx@UIControls@@@UIBase@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: int __cdecl UIBase::BufferedPainterHelper<class
   UIControls::ButtonEx>::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::BufferedPainterHelper<UIControls::ButtonEx>::ProcessWindowMessage
          (BufferedPainterHelper<UIControls::ButtonEx> *this,HWND__ *param_1,uint param_2,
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
    puVar4 = &this[-4].field_0x8;
    if (this == (BufferedPainterHelper<UIControls::ButtonEx> *)0x0) {
      puVar4 = (undefined8 *)&DAT_00000008;
    }
    this->field_0x8 = *puVar4;
    *param_5 = 0;
  }
  else {
    uVar6 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var5 = OnPaint(this,uVar6,CONCAT44(in_register_00000084,param_2),param_3,
                      in_stack_ffffffffffffffe8);
LAB_18004fb20:
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 0x8078) {
      _Var5 = OnAppPvtPrintClient(this,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_18004fb20;
    }
    if (param_2 == 0x318) {
      _Var5 = OnPrintClient(this,uVar6,param_3,param_4,in_stack_ffffffffffffffe8);
      goto LAB_18004fb20;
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
      goto LAB_18004fb68;
    }
  }
  iVar3 = 0;
LAB_18004fb68:
  *(undefined4 *)this->pad_0x0 = uVar1;
  return iVar3;
}

