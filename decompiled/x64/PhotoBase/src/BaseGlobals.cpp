// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BaseGlobals
#include "../types.h"

// ==========================================================================
// BaseGlobals::~BaseGlobals
// Address: 1800028e4   Size: 40 bytes
// Mangled: ??1BaseGlobals@@QEAA@XZ
// ==========================================================================
/* public: __cdecl BaseGlobals::~BaseGlobals(void) __ptr64 */

void __thiscall BaseGlobals::~BaseGlobals(BaseGlobals *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x28);
                    /* WARNING: Could not recover jumptable at 0x000180002905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

