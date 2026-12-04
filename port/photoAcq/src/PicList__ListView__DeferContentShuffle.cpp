// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DeferContentShuffle
#include "../compat.h"

// ==========================================================================
// DeferContentShuffle__dtor_DeferContentShuffle
// Address: 10077d1e   Size: 25 bytes
// Mangled: ??1DeferContentShuffle@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle(void) */

void __thiscall__PicList__ListView__DeferContentShuffle__dtor_DeferContentShuffle(DeferContentShuffle *self)

{
  *(DeferContentShuffle *)(*(int *)self + 0x1a8) = self[4];
  OnContentShuffle(*(ListView **)self,false);
  return;
}

