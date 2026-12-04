// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintGraphics::WmPaintGraphics
// Address: 18002decc   Size: 140 bytes
// Mangled: ??0WmPaintGraphics@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintGraphics::WmPaintGraphics(struct HWND__ * __ptr64) __ptr64 */

WmPaintGraphics * __thiscall
GdipUtil::WmPaintGraphics::WmPaintGraphics(WmPaintGraphics *this,HWND__ *param_1)

{
  undefined8 *lpPaint;
  DWORD DVar1;
  HDC pHVar2;
  MatrixOrder in_R9D;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = param_1;
  lpPaint = &this->field_0x10;
  pHVar2 = BeginPaint(param_1,(LPPAINTSTRUCT)lpPaint);
  *(HDC *)this->pad_0x0 = pHVar2;
  PalettizedGraphics::PalettizedGraphics((PalettizedGraphics *)&this->field_0x58,(HDC__ *)*lpPaint);
  DVar1 = GetLayout((HDC)*lpPaint);
  if ((DVar1 & 1) != 0) {
    SetLayout((HDC)*lpPaint,DVar1 & 0xfffffffe);
    Gdiplus::Graphics::TranslateTransform((Graphics *)&this->field_0x60,-1.0,0.0,in_R9D);
  }
  return this;
}

// ==========================================================================
// GdipUtil::WmPaintGraphics::~WmPaintGraphics
// Address: 1800364e0   Size: 38 bytes
// Mangled: ??1WmPaintGraphics@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintGraphics::~WmPaintGraphics(void) __ptr64 */

void __thiscall GdipUtil::WmPaintGraphics::~WmPaintGraphics(WmPaintGraphics *this)

{
  GdipDeleteGraphics(this->field_0x60);
  WTL::CPaintDC::~CPaintDC((CPaintDC *)this);
  return;
}

