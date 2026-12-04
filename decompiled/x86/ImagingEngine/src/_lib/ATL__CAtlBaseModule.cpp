// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::~CAtlBaseModule
// Address: 100e76b0   Size: 24 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(void) */

void __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(CAtlBaseModule *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
  ~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &this->field_0x30);
  return;
}

