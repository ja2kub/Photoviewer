// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_EnsureBitmapAndBrush::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_EnsureBitmapAndBrush_dtor$1
// Address: 18008673f   Size: 12 bytes
// ==========================================================================
void Gh_EnsureBitmapAndBrush_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)(param_2 + 0x60));
  return;
}

