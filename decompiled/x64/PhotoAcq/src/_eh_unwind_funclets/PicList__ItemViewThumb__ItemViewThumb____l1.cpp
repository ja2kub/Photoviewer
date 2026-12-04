// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ItemViewThumb::ItemViewThumb'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor$0
// Address: 180096c60   Size: 12 bytes
// ==========================================================================
void `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PicList::ItemViewBase::~ItemViewBase(*(ItemViewBase **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor$1
// Address: 180096c72   Size: 16 bytes
// ==========================================================================
void `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::RefCountBaseMultiThreaded::~RefCountBaseMultiThreaded
            ((RefCountBaseMultiThreaded *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

// ==========================================================================
// `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor$2
// Address: 180096c88   Size: 16 bytes
// ==========================================================================
void `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  UIBase::CheckBoxPainter::~CheckBoxPainter
            ((CheckBoxPainter *)(*(longlong *)(param_2 + 0x30) + 0x50));
  return;
}

// ==========================================================================
// `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor$3
// Address: 180096c9e   Size: 16 bytes
// ==========================================================================
void `PicList::ItemViewThumb::ItemViewThumb'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  UIBase::ThumbnailAdornmentPainter::~ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)(*(longlong *)(param_2 + 0x30) + 0x70));
  return;
}

