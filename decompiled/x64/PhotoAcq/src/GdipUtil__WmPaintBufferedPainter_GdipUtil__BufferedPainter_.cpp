// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 18004d188   Size: 53 bytes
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
  WTL::CPaintDC::CPaintDC((CPaintDC *)&this->field_0x50,param_1);
  BufferedPainter::BufferedPainter
            ((BufferedPainter *)this,(HDC__ *)this->field_0x60,(tagRECT *)(this[1].pad_0x0 + 4));
  *(undefined ***)this->pad_0x0 = &WindowBufferedPainter::_vftable_;
  return this;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
// Address: 18004d5b8   Size: 28 bytes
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

