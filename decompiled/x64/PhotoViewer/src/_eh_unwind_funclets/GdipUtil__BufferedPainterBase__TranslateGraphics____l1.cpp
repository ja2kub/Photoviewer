// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GdipUtil::BufferedPainterBase::TranslateGraphics'::::l1
#include "../../types.h"

// ==========================================================================
// `GdipUtil::BufferedPainterBase::TranslateGraphics'::__l1::catch$1
// Address: 180084ee0   Size: 75 bytes
// ==========================================================================
undefined8
`GdipUtil::BufferedPainterBase::TranslateGraphics'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  if (*(HGDIOBJ *)(param_2 + 0x60) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_2 + 0x60));
    *(undefined8 *)(param_2 + 0x60) = 0;
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

