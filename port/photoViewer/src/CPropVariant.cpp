// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariant
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 100759ee   Size: 10 bytes
// Mangled: ??1CPropVariant@@QAE@XZ
// ==========================================================================
/* public: __thiscall CPropVariant__dtor_CPropVariant(void) */

void __thiscall CPropVariant__dtor_CPropVariant(CPropVariant *self)

{
  PropVariantClear((PROPVARIANT *)self);
  return;
}


