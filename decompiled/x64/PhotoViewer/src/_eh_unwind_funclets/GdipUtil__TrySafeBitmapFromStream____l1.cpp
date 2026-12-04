// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GdipUtil::TrySafeBitmapFromStream'::::l1
#include "../../types.h"

// ==========================================================================
// `GdipUtil::TrySafeBitmapFromStream'::__l1::dtor$0
// Address: 180085f86   Size: 12 bytes
// ==========================================================================
void `GdipUtil::TrySafeBitmapFromStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `GdipUtil::TrySafeBitmapFromStream'::__l1::catch$2
// Address: 180085f98   Size: 63 bytes
// ==========================================================================
undefined8 `GdipUtil::TrySafeBitmapFromStream'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

