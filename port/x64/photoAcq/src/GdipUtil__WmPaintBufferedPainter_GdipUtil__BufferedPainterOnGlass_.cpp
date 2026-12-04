// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
#include "../types.h"

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>::WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
// Address: 18004d1c4   Size: 53 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>::WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>(struct HWND__ * __ptr64) __ptr64 */

WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass * __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
          (WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *self,HWND__ *param_1)

{
  WTL__CPaintDC__CPaintDC((CPaintDC *)&self->field_0x48,param_1);
  BufferedPainterOnGlass__BufferedPainterOnGlass
            ((BufferedPainterOnGlass *)self,(HDC__ *)self->field_0x58,
             (tagRECT *)(self[1].pad_0x0 + 4));
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return self;
}

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>::~WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
// Address: 18004d5dc   Size: 28 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>::~WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>(void) __ptr64 */

void __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
          (WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *self)

{
  BufferedPainterOnGlass__dtor_BufferedPainterOnGlass((BufferedPainterOnGlass *)self);
  WTL__CPaintDC__dtor_CPaintDC((CPaintDC *)&self->field_0x48);
  return;
}

