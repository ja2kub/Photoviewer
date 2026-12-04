// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GdipUtil::CreateVariantFont'::::l1
#include "../../types.h"

// ==========================================================================
// `GdipUtil::CreateVariantFont'::__l1::dtor$0
// Address: 180096125   Size: 12 bytes
// ==========================================================================
void `GdipUtil::CreateVariantFont'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::FontFamily::~FontFamily((FontFamily *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `GdipUtil::CreateVariantFont'::__l1::dtor$2
// Address: 180096137   Size: 12 bytes
// ==========================================================================
void `GdipUtil::CreateVariantFont'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Font>::~Ptr<Gdiplus::Font>((Ptr<Gdiplus::Font> *)(param_2 + 0xa8));
  return;
}

