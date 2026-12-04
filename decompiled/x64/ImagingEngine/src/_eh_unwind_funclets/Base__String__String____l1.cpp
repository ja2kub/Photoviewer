// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`Base::String::String'::::l1
#include "../../types.h"

// ==========================================================================
// `Base::String::String'::__l1::dtor$1
// Address: 1801797fd   Size: 12 bytes
// ==========================================================================
void `Base::String::String'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CSimpleStringT<unsigned_short,0>::~CSimpleStringT<unsigned_short,0>
            (*(CSimpleStringT<unsigned_short,0> **)(param_2 + 0x30));
  return;
}

