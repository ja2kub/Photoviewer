// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 180031760   Size: 28 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainter>::~WmPaintBufferedPainter<class GdipUtil::BufferedPainter>(void)
   __ptr64 */

void __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainter> *this)

{
  BufferedPainter::~BufferedPainter((BufferedPainter *)this);
  WTL::CPaintDC::~CPaintDC((CPaintDC *)&this->field_0x50);
  return;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 18003214c   Size: 79 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainter>::WmPaintBufferedPainter<class GdipUtil::BufferedPainter>(struct HWND__
   * __ptr64) __ptr64 */

WmPaintBufferedPainter<GdipUtil::BufferedPainter> * __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
WmPaintBufferedPainter<GdipUtil::BufferedPainter>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainter> *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  this->field_0x50 = 0;
  this->field_0x58 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&this->field_0x60);
  this->field_0x50 = pHVar1;
  BufferedPainter::BufferedPainter
            ((BufferedPainter *)this,(HDC__ *)this->field_0x60,(tagRECT *)(this[1].pad_0x0 + 4));
  *(undefined ***)this->pad_0x0 = &BufferedPainter::_vftable_;
  return this;
}

