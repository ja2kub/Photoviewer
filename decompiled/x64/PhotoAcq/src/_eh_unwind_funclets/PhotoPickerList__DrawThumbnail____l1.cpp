// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerList::DrawThumbnail'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerList::DrawThumbnail'::__l1::dtor$1
// Address: 180094886   Size: 12 bytes
// ==========================================================================
void `PhotoPickerList::DrawThumbnail'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::ImageAttributes::~ImageAttributes((ImageAttributes *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PhotoPickerList::DrawThumbnail'::__l1::catch$3
// Address: 180094898   Size: 49 bytes
// ==========================================================================
undefined8 `PhotoPickerList::DrawThumbnail'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x88));
  return 0;
}

