// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PagePane::CreateButton'::::l1
#include "../../types.h"

// ==========================================================================
// `PagePane::CreateButton'::__l1::dtor$1
// Address: 18008929a   Size: 12 bytes
// ==========================================================================
void `PagePane::CreateButton'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x48));
  return;
}

