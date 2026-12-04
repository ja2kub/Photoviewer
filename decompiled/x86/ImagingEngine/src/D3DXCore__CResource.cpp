// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CResource
#include "../types.h"

// ==========================================================================
// D3DXCore::CResource::~CResource
// Address: 10104186   Size: 14 bytes
// Mangled: ??1CResource@D3DXCore@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXCore::CResource::~CResource(void) */

void __thiscall D3DXCore::CResource::~CResource(CResource *this)

{
  if (*(int *)this != 0) {
    DeleteObject(*(HGDIOBJ *)this);
  }
  return;
}

