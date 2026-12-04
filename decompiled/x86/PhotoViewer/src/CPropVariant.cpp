// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariant
#include "../types.h"

// ==========================================================================
// CPropVariant::~CPropVariant
// Address: 100759ee   Size: 10 bytes
// Mangled: ??1CPropVariant@@QAE@XZ
// ==========================================================================
/* public: __thiscall CPropVariant::~CPropVariant(void) */

void __thiscall CPropVariant::~CPropVariant(CPropVariant *this)

{
  PropVariantClear((PROPVARIANT *)this);
  return;
}

