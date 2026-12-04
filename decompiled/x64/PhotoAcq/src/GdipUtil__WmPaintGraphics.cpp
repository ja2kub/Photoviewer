// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintGraphics::WmPaintGraphics
// Address: 18004d4cc   Size: 103 bytes
// Mangled: ??0WmPaintGraphics@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintGraphics::WmPaintGraphics(struct HWND__ * __ptr64) __ptr64 */

WmPaintGraphics * __thiscall
GdipUtil::WmPaintGraphics::WmPaintGraphics(WmPaintGraphics *this,HWND__ *param_1)

{
  DWORD DVar1;
  MatrixOrder in_R9D;
  
  WTL::CPaintDC::CPaintDC((CPaintDC *)this,param_1);
  PalettizedGraphics::PalettizedGraphics
            ((PalettizedGraphics *)&this->field_0x58,(HDC__ *)this->field_0x10);
  DVar1 = GetLayout((HDC)this->field_0x10);
  if ((DVar1 & 1) != 0) {
    SetLayout((HDC)this->field_0x10,DVar1 & 0xfffffffe);
    Gdiplus::Graphics::TranslateTransform((Graphics *)&this->field_0x60,-1.0,0.0,in_R9D);
  }
  return this;
}

// ==========================================================================
// GdipUtil::WmPaintGraphics::~WmPaintGraphics
// Address: 18004d6e8   Size: 38 bytes
// Mangled: ??1WmPaintGraphics@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintGraphics::~WmPaintGraphics(void) __ptr64 */

void __thiscall GdipUtil::WmPaintGraphics::~WmPaintGraphics(WmPaintGraphics *this)

{
  GdipDeleteGraphics(this->field_0x60);
  WTL::CPaintDC::~CPaintDC((CPaintDC *)this);
  return;
}

