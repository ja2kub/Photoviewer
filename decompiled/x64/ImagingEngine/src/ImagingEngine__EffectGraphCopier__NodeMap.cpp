// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectGraphCopier::NodeMap
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap
// Address: 1800189b4   Size: 31 bytes
// Mangled: ??1NodeMap@EffectGraphCopier@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap(void) __ptr64 */

void __thiscall ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap(NodeMap *this)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

