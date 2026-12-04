// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlWinModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlWinModule::~CAtlWinModule
// Address: 18009a818   Size: 35 bytes
// Mangled: ??1CAtlWinModule@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlWinModule::~CAtlWinModule(void) __ptr64 */

void __thiscall ATL::CAtlWinModule::~CAtlWinModule(CAtlWinModule *this)

{
  AtlWinModuleTerm((_ATL_WIN_MODULE70 *)this,DAT_1801d8c78);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &this->field_0x38);
  return;
}

