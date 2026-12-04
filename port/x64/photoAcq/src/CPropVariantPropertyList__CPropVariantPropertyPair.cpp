// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariantPropertyList__CPropVariantPropertyPair
#include "../types.h"

// ==========================================================================
// CPropVariantPropertyList__CPropVariantPropertyPair__Destroy
// Address: 180057224   Size: 42 bytes
// Mangled: ?Destroy@CPropVariantPropertyPair@CPropVariantPropertyList@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CPropVariantPropertyList__CPropVariantPropertyPair__Destroy(void) __ptr64 */

void __thiscall
CPropVariantPropertyList__CPropVariantPropertyPair__Destroy(CPropVariantPropertyPair *self)

{
  PropVariantClear((PROPVARIANT *)&self->field_0x18);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  return;
}

