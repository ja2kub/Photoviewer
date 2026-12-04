// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::AutoChangeDCLayout
#include "../types.h"

// ==========================================================================
// PicList::AutoChangeDCLayout::~AutoChangeDCLayout
// Address: 180079e88   Size: 33 bytes
// Mangled: ??1AutoChangeDCLayout@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::AutoChangeDCLayout::~AutoChangeDCLayout(void) __ptr64 */

void __thiscall PicList::AutoChangeDCLayout::~AutoChangeDCLayout(AutoChangeDCLayout *this)

{
  if (this->pad_0x0[4] != '\0') {
    SetLayout((HDC)this->field_0x8,*(DWORD *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// PicList::AutoChangeDCLayout::Change
// Address: 18007c1a0   Size: 97 bytes
// Mangled: ?Change@AutoChangeDCLayout@PicList@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl PicList::AutoChangeDCLayout::Change(bool) __ptr64 */

void __thiscall PicList::AutoChangeDCLayout::Change(AutoChangeDCLayout *this,bool param_1)

{
  DWORD DVar1;
  uint l;
  
  DVar1 = GetLayout((HDC)this->field_0x8);
  *(DWORD *)this->pad_0x0 = DVar1;
  *(byte *)&this->field_0x10 = (byte)DVar1 & 1;
  l = DVar1 | 1;
  if (!param_1) {
    l = DVar1 & 0xfffffffe;
  }
  if (l != DVar1) {
    SetLayout((HDC)this->field_0x8,l);
    this->pad_0x0[4] = 1;
  }
  return;
}

