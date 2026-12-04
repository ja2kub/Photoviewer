// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_GdipUtil__BufferedPainter__BufferedPainter::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_GdipUtil__BufferedPainter__BufferedPainter_dtor$0
// Address: 180084e20   Size: 12 bytes
// ==========================================================================
void Gh_GdipUtil_BufferedPainter_BufferedPainter_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(*(BufferedPainterBase **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_GdipUtil__BufferedPainter__BufferedPainter_dtor$1
// Address: 180084e40   Size: 16 bytes
// ==========================================================================
void Gh_GdipUtil_BufferedPainter_BufferedPainter_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)
             (*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_GdipUtil__BufferedPainter__BufferedPainter_catch$4
// Address: 180084e80   Size: 87 bytes
// ==========================================================================
undefined8
Gh_GdipUtil_BufferedPainter_BufferedPainter_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  uVar2 = 1;
  if (lVar1 == -0x7ff8fff2) {
    uVar2 = 3;
  }
  *(undefined4 *)(*(longlong *)(param_2 + 0x40) + 0x20) = uVar2;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

