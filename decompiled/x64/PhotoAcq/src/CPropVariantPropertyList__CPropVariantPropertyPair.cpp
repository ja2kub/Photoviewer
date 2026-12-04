// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariantPropertyList::CPropVariantPropertyPair
#include "../types.h"

// ==========================================================================
// CPropVariantPropertyList::CPropVariantPropertyPair::Destroy
// Address: 180057224   Size: 42 bytes
// Mangled: ?Destroy@CPropVariantPropertyPair@CPropVariantPropertyList@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CPropVariantPropertyList::CPropVariantPropertyPair::Destroy(void) __ptr64 */

void __thiscall
CPropVariantPropertyList::CPropVariantPropertyPair::Destroy(CPropVariantPropertyPair *this)

{
  PropVariantClear((PROPVARIANT *)&this->field_0x18);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  return;
}

