// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoRestoreDC
#include "../types.h"

// ==========================================================================
// AutoRestoreDC::~AutoRestoreDC
// Address: 10061dc0   Size: 28 bytes
// Mangled: ??1AutoRestoreDC@@QAE@XZ
// ==========================================================================
/* public: __thiscall AutoRestoreDC::~AutoRestoreDC(void) */

void __thiscall AutoRestoreDC::~AutoRestoreDC(AutoRestoreDC *this)

{
  if (*(int *)(this + 4) != 0) {
    RestoreDC(*(HDC *)this,*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

