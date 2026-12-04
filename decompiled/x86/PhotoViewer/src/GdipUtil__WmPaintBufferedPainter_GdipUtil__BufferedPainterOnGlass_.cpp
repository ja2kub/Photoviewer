// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
#include "../types.h"

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
// Address: 100575d3   Size: 29 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>::~WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>(void) */

void __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *this)

{
  BufferedPainterOnGlass::~BufferedPainterOnGlass((BufferedPainterOnGlass *)this);
  EndPaint(*(HWND *)&this->field_0x30,(PAINTSTRUCT *)((int)&this->field_0x30 + 4));
  *(undefined4 *)&this->field_0x2c = 0;
  return;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
// Address: 1005761c   Size: 59 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>::WmPaintBufferedPainter<class
   GdipUtil::BufferedPainterOnGlass>(struct HWND__ *) */

WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> * __thiscall
GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
          (WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *this,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined4 *)&this->field_0x2c = 0;
  *(HWND__ **)&this->field_0x30 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)((int)&this->field_0x30 + 4));
  *(HDC *)&this->field_0x2c = pHVar1;
  BufferedPainterOnGlass::BufferedPainterOnGlass
            ((BufferedPainterOnGlass *)this,*(HDC__ **)((int)&this->field_0x30 + 4),
             (tagRECT *)&this[1].field_0x4);
  this->vftable = (WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>_vtbl *)&_vftable_;
  return this;
}

