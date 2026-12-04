// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendModeNameMap
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap
// Address: 180004770   Size: 13 bytes
// Mangled: ??1BlendModeNameMap@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap(void) __ptr64 */

void __thiscall ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap(BlendModeNameMap *self)

{
  ATL__CStringData__Release((CStringData *)(self->field_0x8 + -0x18));
  return;
}

