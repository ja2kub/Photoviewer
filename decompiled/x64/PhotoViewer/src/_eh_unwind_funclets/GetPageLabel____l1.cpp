// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`GetPageLabel'::::l1
#include "../../types.h"

// ==========================================================================
// `GetPageLabel'::__l1::dtor$0
// Address: 1800892ac   Size: 38 bytes
// ==========================================================================
void `GetPageLabel'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base::ResourceStringFormat::~ResourceStringFormat(*(ResourceStringFormat **)(param_2 + 0x40));
  }
  return;
}

