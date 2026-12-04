// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AutoSelectObject
#include "../types.h"

// ==========================================================================
// UIBase::AutoSelectObject::~AutoSelectObject
// Address: 1006c900   Size: 12 bytes
// Mangled: ??1AutoSelectObject@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::AutoSelectObject::~AutoSelectObject(void) */

void __thiscall UIBase::AutoSelectObject::~AutoSelectObject(AutoSelectObject *this)

{
  SelectObject(*(HDC *)this,*(HGDIOBJ *)(this + 4));
  return;
}

