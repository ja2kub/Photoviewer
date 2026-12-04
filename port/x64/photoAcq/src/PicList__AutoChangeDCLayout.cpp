// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__AutoChangeDCLayout
#include "../types.h"

// ==========================================================================
// PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout
// Address: 180079e88   Size: 33 bytes
// Mangled: ??1AutoChangeDCLayout@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout(void) __ptr64 */

void __thiscall PicList__AutoChangeDCLayout__dtor_AutoChangeDCLayout(AutoChangeDCLayout *self)

{
  if (self->pad_0x0[4] != '\0') {
    SetLayout((HDC)self->field_0x8,*(DWORD *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// PicList__AutoChangeDCLayout__Change
// Address: 18007c1a0   Size: 97 bytes
// Mangled: ?Change@AutoChangeDCLayout@PicList@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl PicList__AutoChangeDCLayout__Change(bool) __ptr64 */

void __thiscall PicList__AutoChangeDCLayout__Change(AutoChangeDCLayout *self,bool param_1)

{
  DWORD DVar1;
  uint l;
  
  DVar1 = GetLayout((HDC)self->field_0x8);
  *(DWORD *)self->pad_0x0 = DVar1;
  *(byte *)&self->field_0x10 = (byte)DVar1 & 1;
  l = DVar1 | 1;
  if (!param_1) {
    l = DVar1 & 0xfffffffe;
  }
  if (l != DVar1) {
    SetLayout((HDC)self->field_0x8,l);
    self->pad_0x0[4] = 1;
  }
  return;
}

