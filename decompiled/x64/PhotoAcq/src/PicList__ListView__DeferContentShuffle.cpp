// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferContentShuffle
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferContentShuffle::~DeferContentShuffle
// Address: 180079f04   Size: 22 bytes
// Mangled: ??1DeferContentShuffle@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::ListView::DeferContentShuffle::~DeferContentShuffle(void) __ptr64 */

void __thiscall
PicList::ListView::DeferContentShuffle::~DeferContentShuffle(DeferContentShuffle *this)

{
  *(undefined1 *)(*(longlong *)this->pad_0x0 + 0x248) = *(undefined1 *)&this->field_0x8;
  OnContentShuffle(*(ListView **)this->pad_0x0,false);
  return;
}

