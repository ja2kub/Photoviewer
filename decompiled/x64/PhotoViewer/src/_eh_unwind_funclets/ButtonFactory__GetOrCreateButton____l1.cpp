// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ButtonFactory::GetOrCreateButton'::::l1
#include "../../types.h"

// ==========================================================================
// `ButtonFactory::GetOrCreateButton'::__l1::dtor$2
// Address: 180084b45   Size: 12 bytes
// ==========================================================================
void `ButtonFactory::GetOrCreateButton'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x70));
  return;
}

