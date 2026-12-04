// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GdipUtil::PalettizedGraphics::PalettizedGraphics'::::l1
#include "../../types.h"

// ==========================================================================
// `GdipUtil::PalettizedGraphics::PalettizedGraphics'::__l1::dtor$0
// Address: 1800862e2   Size: 16 bytes
// ==========================================================================
void `GdipUtil::PalettizedGraphics::PalettizedGraphics'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(*(longlong *)(param_2 + 0x50) + 8));
  return;
}

