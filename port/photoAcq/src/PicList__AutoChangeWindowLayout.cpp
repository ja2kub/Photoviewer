// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoChangeWindowLayout
#include "../compat.h"

// ==========================================================================
// PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout
// Address: 10078b76   Size: 20 bytes
// Mangled: ??1AutoChangeWindowLayout@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout(void) */

void __thiscall__PicList__AutoChangeWindowLayout__dtor_AutoChangeWindowLayout(AutoChangeWindowLayout *self)

{
  if (*(int *)&self->field_0x8 != 0) {
    SetWindowLongW(*(HWND *)self->pad_0x0,-0x14,*(LONG *)(self->pad_0x0 + 4));
  }
  return;
}

