// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::operator+'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::operator+'::__l1::dtor$0
// Address: 18017b6bb   Size: 38 bytes
// ==========================================================================
void `ATL::operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    ATL::CSimpleStringT<unsigned_short,0>::~CSimpleStringT<unsigned_short,0>
              (*(CSimpleStringT<unsigned_short,0> **)(param_2 + 0x50));
  }
  return;
}

