// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
// Address: 180008c10   Size: 79 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>(struct HWND__ * __ptr64) __ptr64 */

WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> * __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  this->field_0x48 = 0;
  this->field_0x50 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&this->field_0x58);
  this->field_0x48 = pHVar1;
  BufferedPainterOnGlass::BufferedPainterOnGlass
            ((BufferedPainterOnGlass *)this,(HDC__ *)this->field_0x58,
             (tagRECT *)(this[1].pad_0x0 + 4));
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
// Address: 180025b34   Size: 45 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>::~WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>(void) __ptr64 */

void __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *this)

{
  BufferedPainterOnGlass::~BufferedPainterOnGlass((BufferedPainterOnGlass *)this);
  EndPaint((HWND)this->field_0x50,(PAINTSTRUCT *)&this->field_0x58);
  this->field_0x48 = 0;
  return;
}

