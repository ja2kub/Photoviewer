// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PicList__ItemViewThumb__ItemViewThumb::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PicList__ItemViewThumb__ItemViewThumb_dtor$0
// Address: 180096c60   Size: 12 bytes
// ==========================================================================
void Gh_PicList_ItemViewThumb_ItemViewThumb_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PicList__ItemViewBase__dtor_ItemViewBase(*(ItemViewBase **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ItemViewThumb__ItemViewThumb_dtor$1
// Address: 180096c72   Size: 16 bytes
// ==========================================================================
void Gh_PicList_ItemViewThumb_ItemViewThumb_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__RefCountBaseMultiThreaded__dtor_RefCountBaseMultiThreaded
            ((RefCountBaseMultiThreaded *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ItemViewThumb__ItemViewThumb_dtor$2
// Address: 180096c88   Size: 16 bytes
// ==========================================================================
void Gh_PicList_ItemViewThumb_ItemViewThumb_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  UIBase__CheckBoxPainter__dtor_CheckBoxPainter
            ((CheckBoxPainter *)(*(longlong *)(param_2 + 0x30) + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_PicList__ItemViewThumb__ItemViewThumb_dtor$3
// Address: 180096c9e   Size: 16 bytes
// ==========================================================================
void Gh_PicList_ItemViewThumb_ItemViewThumb_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  UIBase__ThumbnailAdornmentPainter__dtor_ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)(*(longlong *)(param_2 + 0x30) + 0x70));
  return;
}

