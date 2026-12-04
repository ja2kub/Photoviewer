// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectGraphCopier__NodeMap
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectGraphCopier__NodeMap__dtor_NodeMap
// Address: 1800189b4   Size: 31 bytes
// Mangled: ??1NodeMap@EffectGraphCopier@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__EffectGraphCopier__NodeMap__dtor_NodeMap(void) __ptr64 */

void __thiscall ImagingEngine__EffectGraphCopier__NodeMap__dtor_NodeMap(NodeMap *self)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

