// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 1004566a   Size: 29 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainter>::~WmPaintBufferedPainter<class GdipUtil::BufferedPainter>(void) */

void __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainter> *this)

{
  BufferedPainter::~BufferedPainter((BufferedPainter *)this);
  EndPaint(*(HWND *)((int)&this->field_0x30 + 4),(PAINTSTRUCT *)&this->field_0x38);
  *(undefined4 *)&this->field_0x30 = 0;
  return;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 10046ce9   Size: 59 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainter>::WmPaintBufferedPainter<class GdipUtil::BufferedPainter>(struct HWND__
   *) */

WmPaintBufferedPainter<GdipUtil::BufferedPainter> * __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
WmPaintBufferedPainter<GdipUtil::BufferedPainter>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainter> *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined4 *)&this->field_0x30 = 0;
  *(HWND__ **)((int)&this->field_0x30 + 4) = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&this->field_0x38);
  *(HDC *)&this->field_0x30 = pHVar1;
  BufferedPainter::BufferedPainter
            ((BufferedPainter *)this,*(HDC__ **)&this->field_0x38,(tagRECT *)&this->field_0x40);
  *(undefined ***)this->pad_0x0 = &BufferedPainter::_vftable_;
  return this;
}

