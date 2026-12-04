// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetOnExit_bool
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10024e53   Size: 8 bytes
// Mangled: ??1?$SetOnExit@_N@@QAE@XZ
// ==========================================================================
/* public: __thiscall SetOnExit_bool__dtor_SetOnExit_bool(void) */

void __thiscall SetOnExit_bool__dtor_SetOnExit_bool(SetOnExit_bool *self)

{
  **(SetOnExit_bool **)self = self[4];
  return;
}


