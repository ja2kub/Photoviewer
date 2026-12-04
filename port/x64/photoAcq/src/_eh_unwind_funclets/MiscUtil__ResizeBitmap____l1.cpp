// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_MiscUtil__ResizeBitmap::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_MiscUtil__ResizeBitmap_dtor$1
// Address: 180096afd   Size: 12 bytes
// ==========================================================================
void Gh_MiscUtil_ResizeBitmap_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// GhidraQ_MiscUtil__ResizeBitmap_dtor$2
// Address: 180096b0f   Size: 12 bytes
// ==========================================================================
void Gh_MiscUtil_ResizeBitmap_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil__SmartLockBits__dtor_SmartLockBits((SmartLockBits *)(param_2 + 0x48));
  return;
}

