// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferContentShuffle
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferContentShuffle::~DeferContentShuffle
// Address: 10077d1e   Size: 25 bytes
// Mangled: ??1DeferContentShuffle@ListView@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::ListView::DeferContentShuffle::~DeferContentShuffle(void) */

void __thiscall
PicList::ListView::DeferContentShuffle::~DeferContentShuffle(DeferContentShuffle *this)

{
  *(DeferContentShuffle *)(*(int *)this + 0x1a8) = this[4];
  OnContentShuffle(*(ListView **)this,false);
  return;
}

