// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ViewContext
#include "../types.h"

// ==========================================================================
// ImagingEngine__ViewContext__ViewContext
// Address: 180014a20   Size: 58 bytes
// Mangled: ??0ViewContext@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__ViewContext__ViewContext(void) __ptr64 */

ViewContext * __thiscall ImagingEngine__ViewContext__ViewContext(ViewContext *self)

{
  _vector_constructor_iterator_(self,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  ImagingEngine__Transform__Transform((Transform *)&self->field_0x28);
  ImagingEngine__Transform__Transform((Transform *)&self->field_0x68);
  return self;
}

