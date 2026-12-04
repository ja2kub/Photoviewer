// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::AutoChangeWindowLayout
#include "../types.h"

// ==========================================================================
// PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout
// Address: 180079eb0   Size: 39 bytes
// Mangled: ??1AutoChangeWindowLayout@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout(void) __ptr64 */

void __thiscall
PicList::AutoChangeWindowLayout::~AutoChangeWindowLayout(AutoChangeWindowLayout *this)

{
  if (*(int *)((longlong)&this->field_0x8 + 4) != 0) {
    SetWindowLongW(*(HWND *)this->pad_0x0,-0x14,*(LONG *)&this->field_0x8);
  }
  return;
}

