// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoRestoreDC
#include "../types.h"

// ==========================================================================
// AutoRestoreDC__dtor_AutoRestoreDC
// Address: 18005ed58   Size: 41 bytes
// Mangled: ??1AutoRestoreDC@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AutoRestoreDC__dtor_AutoRestoreDC(void) __ptr64 */

void __thiscall AutoRestoreDC__dtor_AutoRestoreDC(AutoRestoreDC *self)

{
  if (*(int *)&self->field_0x8 != 0) {
    RestoreDC(*(HDC *)self->pad_0x0,*(int *)&self->field_0x8);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  return;
}

