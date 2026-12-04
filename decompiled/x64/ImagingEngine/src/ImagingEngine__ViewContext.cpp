// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewContext
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewContext::ViewContext
// Address: 180014a20   Size: 58 bytes
// Mangled: ??0ViewContext@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::ViewContext::ViewContext(void) __ptr64 */

ViewContext * __thiscall ImagingEngine::ViewContext::ViewContext(ViewContext *this)

{
  _vector_constructor_iterator_(this,8,4,PixelABGR16::PixelABGR16);
  Transform::Transform((Transform *)&this->field_0x28);
  Transform::Transform((Transform *)&this->field_0x68);
  return this;
}

