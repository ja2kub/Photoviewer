// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::BufferedPainterHelper<ModularWindow::CommandBar>
#include "../types.h"

// ==========================================================================
// UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnAppPvtPrintClient
// Address: 18000773c   Size: 124 bytes
// Mangled: ?OnAppPvtPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   ModularWindow::CommandBar>::OnAppPvtPrintClient(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnAppPvtPrintClient
          (BufferedPainterHelper<ModularWindow::CommandBar> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  __int64 _Var1;
  undefined8 *puVar2;
  CommandBar *this_00;
  undefined1 auStack_58 [48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 == 0) || (param_3 == 0)) {
    _Var1 = 0;
  }
  else {
    if (this == (BufferedPainterHelper<ModularWindow::CommandBar> *)0x0) {
      puVar2 = (undefined8 *)&DAT_00000008;
    }
    else {
      puVar2 = &this[-6].field_0x10;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    this_00 = (CommandBar *)*puVar2;
    GetClientRect((HWND)this_00,&local_28);
    ModularWindow::CommandBar::PaintBackground(this_00,(Graphics *)param_2,&local_28);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint
// Address: 180008a7c   Size: 396 bytes
// Mangled: ?OnPaint@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   ModularWindow::CommandBar>::OnPaint(unsigned int,unsigned __int64,__int64,int & __ptr64) __ptr64
    */

__int64 __thiscall
UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint
          (BufferedPainterHelper<ModularWindow::CommandBar> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  bool bVar1;
  CommandBar *pCVar2;
  undefined8 *puVar3;
  undefined1 auStack_178 [48];
  tagRECT local_148;
  undefined1 local_138 [80];
  undefined1 local_e8 [28];
  tagRECT local_cc [4];
  undefined1 local_88 [112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_178;
  local_148.left = 0;
  local_148.top = 0;
  local_148.right = 0;
  local_148.bottom = 0;
  puVar3 = &this[-6].field_0x10;
  if (this == (BufferedPainterHelper<ModularWindow::CommandBar> *)0x0) {
    puVar3 = (undefined8 *)&DAT_00000008;
  }
  GetClientRect((HWND)*puVar3,&local_148);
  if (*(char *)&this->field_0x18 == '\0') {
    pCVar2 = (CommandBar *)local_88;
    GdipUtil::WmPaintGraphics::WmPaintGraphics((WmPaintGraphics *)pCVar2,(HWND__ *)*puVar3);
    ModularWindow::CommandBar::PaintBackground(pCVar2,(Graphics *)(local_88 + 0x60),&local_148);
    GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)local_88);
  }
  else {
    if ((*(char *)&this->field_0x10 == '\0') || (*(char *)((longlong)&this->field_0x10 + 1) == '\0')
       ) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    local_e8._8_8_ = *puVar3;
    if (bVar1) {
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_138,
                 (HWND__ *)local_e8._8_8_);
      if (local_138._32_4_ == 0) {
        pCVar2 = (CommandBar *)local_138;
        GdipUtil::BufferedPainterOnGlass::Clear((BufferedPainterOnGlass *)pCVar2);
        ModularWindow::CommandBar::PaintBackground(pCVar2,(Graphics *)local_138._40_8_,&local_148);
      }
      GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
      ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
                ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)local_138);
    }
    else {
      local_e8._0_8_ = (undefined1  [8])0x0;
      local_e8._0_8_ = BeginPaint((HWND)local_e8._8_8_,(LPPAINTSTRUCT)(local_e8 + 0x10));
      pCVar2 = (CommandBar *)local_138;
      GdipUtil::BufferedPainter::BufferedPainter
                ((BufferedPainter *)pCVar2,(HDC__ *)local_e8._16_8_,local_cc);
      local_138._0_8_ = &GdipUtil::BufferedPainter::_vftable_;
      if (local_138._32_4_ == 0) {
        ModularWindow::CommandBar::PaintBackground(pCVar2,(Graphics *)local_138._40_8_,&local_148);
      }
      GdipUtil::BufferedPainter::~BufferedPainter((BufferedPainter *)local_138);
      WTL::CPaintDC::~CPaintDC((CPaintDC *)local_e8);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient
// Address: 180034e1c   Size: 224 bytes
// Mangled: ?OnPrintClient@?$BufferedPainterHelper@VCommandBar@ModularWindow@@@UIBase@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl UIBase::BufferedPainterHelper<class
   ModularWindow::CommandBar>::OnPrintClient(unsigned int,unsigned __int64,__int64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient
          (BufferedPainterHelper<ModularWindow::CommandBar> *this,uint param_1,__uint64 param_2,
          __int64 param_3,int *param_4)

{
  BOOL BVar1;
  undefined8 *puVar2;
  CommandBar *this_00;
  undefined1 auStack_68 [32];
  Graphics local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if ((param_3 & 1U) != 0) {
      puVar2 = &this[-6].field_0x10;
      if (this == (BufferedPainterHelper<ModularWindow::CommandBar> *)0x0) {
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
    puVar2 = &this[-6].field_0x10;
    if (this == (BufferedPainterHelper<ModularWindow::CommandBar> *)0x0) {
      puVar2 = (undefined8 *)&DAT_00000008;
    }
    GetClientRect((HWND)*puVar2,&local_28);
    this_00 = (CommandBar *)local_48;
    Gdiplus::Graphics::Graphics((Graphics *)this_00,(HDC__ *)param_2);
    ModularWindow::CommandBar::PaintBackground(this_00,local_48,&local_28);
    GdipDeleteGraphics(local_48[0].pad_0x0);
  }
  return 0;
}

