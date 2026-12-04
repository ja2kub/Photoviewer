// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendModeNameMap
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendModeNameMap::~BlendModeNameMap
// Address: 180004770   Size: 13 bytes
// Mangled: ??1BlendModeNameMap@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::BlendModeNameMap::~BlendModeNameMap(void) __ptr64 */

void __thiscall ImagingEngine::BlendModeNameMap::~BlendModeNameMap(BlendModeNameMap *this)

{
  ATL::CStringData::Release((CStringData *)(this->field_0x8 + -0x18));
  return;
}

