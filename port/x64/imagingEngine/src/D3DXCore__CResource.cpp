// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore__CResource
#include "../types.h"

// ==========================================================================
// D3DXCore__CResource__dtor_CResource
// Address: 1800b2b64   Size: 29 bytes
// Mangled: ??1CResource@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore__CResource__dtor_CResource(void) __ptr64 */

void __thiscall D3DXCore__CResource__dtor_CResource(CResource *self)

{
  if (*(HGDIOBJ *)self != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)self);
  }
  return;
}

