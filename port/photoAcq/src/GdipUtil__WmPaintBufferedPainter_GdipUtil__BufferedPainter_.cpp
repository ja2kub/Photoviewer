// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WmPaintBufferedPainter_GdipUtil_BufferedPainter
#include "../compat.h"

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter
// Address: 10054e62   Size: 29 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__WmPaintBufferedPainter<class
   BufferedPainter>dtor_WmPaintBufferedPainter<class BufferedPainter>(void) */

void __thiscall__GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter(WmPaintBufferedPainter_GdipUtil_BufferedPainter *self)

{
  BufferedPainter__dtor_BufferedPainter((BufferedPainter *)self);
  EndPaint(*(HWND *)((int)&self->field_0x30 + 4),(PAINTSTRUCT *)&self->field_0x38);
  *(undefined4 *)&self->field_0x30 = 0;
  return;
}

// ==========================================================================
// WmPaintBufferedPainter_GdipUtil_BufferedPainter
// Address: 10054eab   Size: 59 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil__WmPaintBufferedPainter<class
   BufferedPainter>WmPaintBufferedPainter<class BufferedPainter>(struct HWND__
   *) */

WmPaintBufferedPainter_GdipUtil_BufferedPainter * __thiscall__GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter(WmPaintBufferedPainter_GdipUtil_BufferedPainter *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined4 *)&self->field_0x30 = 0;
  *(HWND__ **)((int)&self->field_0x30 + 4) = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&self->field_0x38);
  *(HDC *)&self->field_0x30 = pHVar1;
  BufferedPainter__BufferedPainter
            ((BufferedPainter *)self,*(HDC__ **)&self->field_0x38,(tagRECT *)&self->field_0x40);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return self;
}

