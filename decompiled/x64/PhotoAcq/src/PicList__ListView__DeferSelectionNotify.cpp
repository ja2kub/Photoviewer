// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferSelectionNotify
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify
// Address: 180079f4c   Size: 15 bytes
// Mangled: ??1DeferSelectionNotify@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify(void) __ptr64 */

void __thiscall
PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify(DeferSelectionNotify *this)

{
  EnableSelectionNotify
            (*(ListView **)this->pad_0x0,*(bool *)((longlong)&this->field_0x8 + 4),
             *(ulong *)&this->field_0x8);
  return;
}

