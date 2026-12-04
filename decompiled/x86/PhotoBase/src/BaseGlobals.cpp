// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BaseGlobals
#include "../types.h"

// ==========================================================================
// BaseGlobals::~BaseGlobals
// Address: 10002293   Size: 24 bytes
// Mangled: ??1BaseGlobals@@QAE@XZ
// ==========================================================================
/* public: __thiscall BaseGlobals::~BaseGlobals(void) */

void __thiscall BaseGlobals::~BaseGlobals(BaseGlobals *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

