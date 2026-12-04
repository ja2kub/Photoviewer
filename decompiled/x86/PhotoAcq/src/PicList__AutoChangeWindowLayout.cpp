// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::AutoChangeWindowLayout
#include "../types.h"

// ==========================================================================
// PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout
// Address: 10078b76   Size: 20 bytes
// Mangled: ??1AutoChangeWindowLayout@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout(void) */

void __thiscall
PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout(AutoChangeWindowLayout *this)

{
  if (*(int *)&this->field_0x8 != 0) {
    SetWindowLongW(*(HWND *)this->pad_0x0,-0x14,*(LONG *)(this->pad_0x0 + 4));
  }
  return;
}

