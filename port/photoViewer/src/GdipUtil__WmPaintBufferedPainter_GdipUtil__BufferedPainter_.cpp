// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter_GdipUtil_BufferedPainter
#include "../compat.h"

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 1004566a   Size: 29 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GhidraMethod_dtor_WmPaintBufferedPainter(void) */

void __thiscall
GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainter(WmPaintBufferedPainter_GdipUtil_BufferedPainter *self)

{
  BufferedPainter__dtor_BufferedPainter((BufferedPainter *)self);
  EndPaint(*(HWND *)((int)&self->field_0x30 + 4),(PAINTSTRUCT *)&self->field_0x38);
  *(undefined4 *)&self->field_0x30 = 0;
  return;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter_GdipUtil_BufferedPainter::WmPaintBufferedPainter_GdipUtil_BufferedPainter
// Address: 10046ce9   Size: 59 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainter@GdipUtil@@@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GhidraMethod_WmPaintBufferedPainter(struct HWND__
   *) */

WmPaintBufferedPainter_GdipUtil_BufferedPainter * __thiscall
GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainter__WmPaintBufferedPainter_GdipUtil_BufferedPainter(WmPaintBufferedPainter_GdipUtil_BufferedPainter *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined4 *)&self->field_0x30 = 0;
  *(HWND__ **)((int)&self->field_0x30 + 4) = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&self->field_0x38);
  *(HDC *)&self->field_0x30 = pHVar1;
  BufferedPainter__BufferedPainter
            ((BufferedPainter *)self,*(HDC__ **)&self->field_0x38,(tagRECT *)&self->field_0x40);
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_BufferedPainter;
  return self;
}


