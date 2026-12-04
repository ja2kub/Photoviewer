// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlBaseModule
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlBaseModule__dtor_CAtlBaseModule
// Address: 100e76b0   Size: 24 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlBaseModule__dtor_CAtlBaseModule(void) */

void __thiscall ATL__CAtlBaseModule__dtor_CAtlBaseModule(CAtlBaseModule *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short((CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
             &self->field_0x30);
  return;
}

