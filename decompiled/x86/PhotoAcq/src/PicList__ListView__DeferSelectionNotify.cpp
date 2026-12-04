// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferSelectionNotify
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify
// Address: 100779c2   Size: 27 bytes
// Mangled: ??1DeferSelectionNotify@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify(void) */

void __thiscall
PicList::ListView::DeferSelectionNotify::~DeferSelectionNotify(DeferSelectionNotify *this)

{
  EnableSelectionNotify
            (*(ListView **)this->pad_0x0,*(bool *)&this->field_0x8,*(ulong *)(this->pad_0x0 + 4));
  return;
}

