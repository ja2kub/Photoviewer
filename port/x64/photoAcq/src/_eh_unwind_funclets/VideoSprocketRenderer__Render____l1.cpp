// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_VideoSprocketRenderer__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_VideoSprocketRenderer__Render_dtor$1
// Address: 180096a02   Size: 12 bytes
// ==========================================================================
void Gh_VideoSprocketRenderer_Render_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0x150));
  return;
}

// ==========================================================================
// GhidraQ_VideoSprocketRenderer__Render_dtor$2
// Address: 180096a14   Size: 12 bytes
// ==========================================================================
void Gh_VideoSprocketRenderer_Render_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil__SmartLockBits__dtor_SmartLockBits((SmartLockBits *)(param_2 + 0x50));
  return;
}

