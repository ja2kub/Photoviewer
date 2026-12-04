// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BeginEndPaint
#include "../compat.h"

// ==========================================================================
// GdiUtil__BeginEndPaint__dtor_BeginEndPaint
// Address: 10049ee0   Size: 13 bytes
// Mangled: ??1BeginEndPaint@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil__BeginEndPaint__dtor_BeginEndPaint(void) */

void __thiscall GdiUtil__BeginEndPaint__dtor_BeginEndPaint(BeginEndPaint *self)

{
  EndPaint(*(HWND *)self,(PAINTSTRUCT *)(self + 4));
  return;
}

