// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::BeginEndPaint
#include "../types.h"

// ==========================================================================
// GdiUtil::BeginEndPaint::~BeginEndPaint
// Address: 10049ee0   Size: 13 bytes
// Mangled: ??1BeginEndPaint@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::BeginEndPaint::~BeginEndPaint(void) */

void __thiscall GdiUtil::BeginEndPaint::~BeginEndPaint(BeginEndPaint *this)

{
  EndPaint(*(HWND *)this,(PAINTSTRUCT *)(this + 4));
  return;
}

