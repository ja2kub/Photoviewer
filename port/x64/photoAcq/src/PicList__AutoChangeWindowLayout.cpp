// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__AutoChangeWindowLayout
#include "../types.h"

// ==========================================================================
// PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout
// Address: 180079eb0   Size: 39 bytes
// Mangled: ??1AutoChangeWindowLayout@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout(void) __ptr64 */

void __thiscall
PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout(AutoChangeWindowLayout *self)

{
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    SetWindowLongW(*(HWND *)self->pad_0x0,-0x14,*(LONG *)&self->field_0x8);
  }
  return;
}

