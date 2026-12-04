// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AutoSelectObject
#include "../types.h"

// ==========================================================================
// UIBase::AutoSelectObject::~AutoSelectObject
// Address: 18006c364   Size: 14 bytes
// Mangled: ??1AutoSelectObject@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::AutoSelectObject::~AutoSelectObject(void) __ptr64 */

void __thiscall UIBase::AutoSelectObject::~AutoSelectObject(AutoSelectObject *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018006c36b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SelectObject(*(HDC *)this->pad_0x0,(HGDIOBJ)this->field_0x8);
  return;
}

