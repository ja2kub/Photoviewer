// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DeferSelectionNotify
#include "../compat.h"

// ==========================================================================
// DeferSelectionNotify__dtor_DeferSelectionNotify
// Address: 100779c2   Size: 27 bytes
// Mangled: ??1DeferSelectionNotify@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__ListView__DeferSelectionNotify__dtor_DeferSelectionNotify(void) */

void __thiscall__PicList__ListView__DeferSelectionNotify__dtor_DeferSelectionNotify(DeferSelectionNotify *self)

{
  EnableSelectionNotify
            (*(ListView **)self->pad_0x0,*(bool *)&self->field_0x8,*(ulong *)(self->pad_0x0 + 4));
  return;
}

