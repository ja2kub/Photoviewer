// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::PaintClient'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::PaintClient'::__l1::dtor$0
// Address: 18009703c   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::PaintClient'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil::MoveRenderingOriginAndRestore::~MoveRenderingOriginAndRestore
            ((MoveRenderingOriginAndRestore *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PicList::ListView::PaintClient'::__l1::dtor$1
// Address: 18009704e   Size: 12 bytes
// ==========================================================================
void `PicList::ListView::PaintClient'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdipUtil::SetPixelOffsetModeAndRestore::~SetPixelOffsetModeAndRestore
            ((SetPixelOffsetModeAndRestore *)(param_2 + 0xa0));
  return;
}

