// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL___ATL_BASE_MODULE70
#include "../../types.h"

// ==========================================================================
// ATL___ATL_BASE_MODULE70__dtor__ATL_BASE_MODULE70
// Address: 18009a844   Size: 42 bytes
// Mangled: ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL___ATL_BASE_MODULE70__dtor__ATL_BASE_MODULE70(void) __ptr64 */

void __thiscall ATL___ATL_BASE_MODULE70__dtor__ATL_BASE_MODULE70(_ATL_BASE_MODULE70 *self)

{
  if (self->field_0x50 != 0) {
    _o_free((void *)self->field_0x50);
    self->field_0x50 = 0;
  }
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0;
  return;
}

