// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoRestoreDC
#include "../types.h"

// ==========================================================================
// AutoRestoreDC::~AutoRestoreDC
// Address: 18005ed58   Size: 41 bytes
// Mangled: ??1AutoRestoreDC@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AutoRestoreDC::~AutoRestoreDC(void) __ptr64 */

void __thiscall AutoRestoreDC::~AutoRestoreDC(AutoRestoreDC *this)

{
  if (*(int *)&this->field_0x8 != 0) {
    RestoreDC(*(HDC *)this->pad_0x0,*(int *)&this->field_0x8);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  return;
}

