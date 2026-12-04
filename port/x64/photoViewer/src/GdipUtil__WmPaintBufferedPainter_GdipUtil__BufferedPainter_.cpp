// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__WmPaintBufferedPainter<GdipUtil__BufferedPainter>
#include "../types.h"

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__~WmPaintBufferedPainter<GdipUtil__BufferedPainter>
// Address: 180031760   Size: 28 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainter>::WmPaintBufferedPainter__class_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__class_GdipUtil_BufferedPainter(void)
   __ptr64 */

void __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainter
          (WmPaintBufferedPainter__GdipUtil_BufferedPainter *self)

{
  BufferedPainter__dtor_BufferedPainter((BufferedPainter *)self);
  WTL__CPaintDC__dtor_CPaintDC((CPaintDC *)&self->field_0x50);
  return;
}

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter<GdipUtil__BufferedPainter>
// Address: 18003214c   Size: 79 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainter>::WmPaintBufferedPainter__class_GdipUtil_BufferedPainter(struct HWND__
   * __ptr64) __ptr64 */

WmPaintBufferedPainter__GdipUtil_BufferedPainter * __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainter__WmPaintBufferedPainter__GdipUtil_BufferedPainter
          (WmPaintBufferedPainter__GdipUtil_BufferedPainter *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  self->field_0x50 = 0;
  self->field_0x58 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&self->field_0x60);
  self->field_0x50 = pHVar1;
  BufferedPainter__BufferedPainter
            ((BufferedPainter *)self,(HDC__ *)self->field_0x60,(tagRECT *)(self[1].pad_0x0 + 4));
  *(undefined ***)self->pad_0x0 = &BufferedPainter___vftable_;
  return self;
}

