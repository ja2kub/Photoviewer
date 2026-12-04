// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlWinModule
#include "../../types.h"

// ==========================================================================
// ATL__CAtlWinModule__dtor_CAtlWinModule
// Address: 18009a818   Size: 35 bytes
// Mangled: ??1CAtlWinModule@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlWinModule__dtor_CAtlWinModule(void) __ptr64 */

void __thiscall ATL__CAtlWinModule__dtor_CAtlWinModule(CAtlWinModule *self)

{
  AtlWinModuleTerm((_ATL_WIN_MODULE70 *)self,DAT_1801d8c78);
  CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__RemoveAll
            ((CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
             &self->field_0x38);
  return;
}

