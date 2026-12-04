// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoSelectObject
#include "../compat.h"

// ==========================================================================
// UIBase__AutoSelectObject__dtor_AutoSelectObject
// Address: 1006c900   Size: 12 bytes
// Mangled: ??1AutoSelectObject@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__AutoSelectObject__dtor_AutoSelectObject(void) */

void __thiscall UIBase__AutoSelectObject__dtor_AutoSelectObject(AutoSelectObject *self)

{
  SelectObject(*(HDC *)self,*(HGDIOBJ *)(self + 4));
  return;
}

