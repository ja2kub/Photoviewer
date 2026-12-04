// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ListView__DeferSelectionNotify
#include "../types.h"

// ==========================================================================
// PicList__ListView__DeferSelectionNotify__dtor_DeferSelectionNotify
// Address: 180079f4c   Size: 15 bytes
// Mangled: ??1DeferSelectionNotify@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__ListView__DeferSelectionNotify__dtor_DeferSelectionNotify(void) __ptr64 */

void __thiscall
PicList__ListView__DeferSelectionNotify__dtor_DeferSelectionNotify(DeferSelectionNotify *self)

{
  EnableSelectionNotify
            (*(ListView **)self->pad_0x0,*(bool *)((longlong)&self->field_0x8 + 4),
             *(ulong *)&self->field_0x8);
  return;
}

