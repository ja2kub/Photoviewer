// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoChangeDCLayout
#include "../compat.h"

// ==========================================================================
// AutoChangeDCLayout__Change
// Address: 10078b15   Size: 67 bytes
// Mangled: ?Change@AutoChangeDCLayout@PicList@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PicList_AutoChangeDCLayout_Change(bool) */

void __thiscall PicList_AutoChangeDCLayout_Change(AutoChangeDCLayout *self,bool param_1)

{
  DWORD DVar1;
  uint l;
  
  DVar1 = GetLayout(*(HDC *)&self->field_0x8);
  *(DWORD *)self->pad_0x0 = DVar1;
  *(byte *)((int)&self->field_0x8 + 4) = (byte)DVar1 & 1;
  l = DVar1 | 1;
  if (!param_1) {
    l = DVar1 & 0xfffffffe;
  }
  if (l != DVar1) {
    SetLayout(*(HDC *)&self->field_0x8,l);
    self->pad_0x0[4] = 1;
  }
  return;
}

// ==========================================================================
// PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout
// Address: 10078b5e   Size: 18 bytes
// Mangled: ??1AutoChangeDCLayout@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout(void) */

void __thiscall PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout(AutoChangeDCLayout *self)

{
  if (self->pad_0x0[4] != '\0') {
    SetLayout(*(HDC *)&self->field_0x8,*(DWORD *)self->pad_0x0);
  }
  return;
}

