// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ListView__DeferContentShuffle
#include "../types.h"

// ==========================================================================
// PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle
// Address: 180079f04   Size: 22 bytes
// Mangled: ??1DeferContentShuffle@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle(void) __ptr64 */

void __thiscall
PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle(DeferContentShuffle *self)

{
  *(undefined1 *)(*(longlong *)self->pad_0x0 + 0x248) = *(undefined1 *)&self->field_0x8;
  OnContentShuffle(*(ListView **)self->pad_0x0,false);
  return;
}

