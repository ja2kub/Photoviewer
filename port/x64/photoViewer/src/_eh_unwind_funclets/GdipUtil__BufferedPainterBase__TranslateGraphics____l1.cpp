// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_GdipUtil__BufferedPainterBase__TranslateGraphics::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_GdipUtil__BufferedPainterBase__TranslateGraphics_catch$1
// Address: 180084ee0   Size: 75 bytes
// ==========================================================================
undefined8
Gh_GdipUtil_BufferedPainterBase_TranslateGraphics_l1_catch_1
          (undefined8 param_1,longlong param_2)

{
  if (*(HGDIOBJ *)(param_2 + 0x60) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_2 + 0x60));
    *(undefined8 *)(param_2 + 0x60) = 0;
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

