// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CResource
#include "../compat.h"

// ==========================================================================
// D3DXCore__CResource__dtor_CResource
// Address: 10104186   Size: 14 bytes
// Mangled: ??1CResource@D3DXCore@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXCore__CResource__dtor_CResource(void) */

void __thiscall D3DXCore__CResource__dtor_CResource(CResource *self)

{
  if (*(int *)self != 0) {
    DeleteObject(*(HGDIOBJ *)self);
  }
  return;
}

