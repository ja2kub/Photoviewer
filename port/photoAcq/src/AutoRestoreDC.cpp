// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoRestoreDC
#include "../compat.h"

// ==========================================================================
// AutoRestoreDC__dtor_AutoRestoreDC
// Address: 10061dc0   Size: 28 bytes
// Mangled: ??1AutoRestoreDC@@QAE@XZ
// ==========================================================================
/* public: __thiscall AutoRestoreDC__dtor_AutoRestoreDC(void) */

void __thiscall AutoRestoreDC__dtor_AutoRestoreDC(AutoRestoreDC *self)

{
  if (*(int *)(self + 4) != 0) {
    RestoreDC(*(HDC *)self,*(int *)(self + 4));
    *(undefined4 *)(self + 4) = 0;
  }
  return;
}

