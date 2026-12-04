// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BaseGlobals
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10002293   Size: 24 bytes
// Mangled: ??1BaseGlobals@@QAE@XZ
// ==========================================================================
/* public: __thiscall BaseGlobals__dtor_BaseGlobals(void) */

void __thiscall BaseGlobals__dtor_BaseGlobals(BaseGlobals *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  DeleteCriticalSection((LPCRITICAL_SECTION)self);
  return;
}

