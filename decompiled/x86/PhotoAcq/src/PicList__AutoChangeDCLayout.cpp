// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::AutoChangeDCLayout
#include "../types.h"

// ==========================================================================
// PicList::AutoChangeDCLayout::Change
// Address: 10078b15   Size: 67 bytes
// Mangled: ?Change@AutoChangeDCLayout@PicList@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PicList::AutoChangeDCLayout::Change(bool) */

void __thiscall PicList::AutoChangeDCLayout::Change(AutoChangeDCLayout *this,bool param_1)

{
  DWORD DVar1;
  uint l;
  
  DVar1 = GetLayout(*(HDC *)&this->field_0x8);
  *(DWORD *)this->pad_0x0 = DVar1;
  *(byte *)((int)&this->field_0x8 + 4) = (byte)DVar1 & 1;
  l = DVar1 | 1;
  if (!param_1) {
    l = DVar1 & 0xfffffffe;
  }
  if (l != DVar1) {
    SetLayout(*(HDC *)&this->field_0x8,l);
    this->pad_0x0[4] = 1;
  }
  return;
}

// ==========================================================================
// PicList::AutoChangeDCLayout::~AutoChangeDCLayout
// Address: 10078b5e   Size: 18 bytes
// Mangled: ??1AutoChangeDCLayout@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::AutoChangeDCLayout::~AutoChangeDCLayout(void) */

void __thiscall PicList::AutoChangeDCLayout::~AutoChangeDCLayout(AutoChangeDCLayout *this)

{
  if (this->pad_0x0[4] != '\0') {
    SetLayout(*(HDC *)&this->field_0x8,*(DWORD *)this->pad_0x0);
  }
  return;
}

