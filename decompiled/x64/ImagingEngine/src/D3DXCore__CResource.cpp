// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CResource
#include "../types.h"

// ==========================================================================
// D3DXCore::CResource::~CResource
// Address: 1800b2b64   Size: 29 bytes
// Mangled: ??1CResource@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore::CResource::~CResource(void) __ptr64 */

void __thiscall D3DXCore::CResource::~CResource(CResource *this)

{
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)this);
  }
  return;
}

