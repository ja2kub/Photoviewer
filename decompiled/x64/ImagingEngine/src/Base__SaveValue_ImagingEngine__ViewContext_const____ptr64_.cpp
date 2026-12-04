// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<ImagingEngine::ViewContext_const*::_ptr64>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<ImagingEngine::ViewContext_const*___ptr64>::~SaveValue<ImagingEngine::ViewContext_const*___ptr64>
// Address: 1800a7e10   Size: 20 bytes
// Mangled: ??1?$SaveValue@PEBUViewContext@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SaveValue<struct ImagingEngine::ViewContext const *
   __ptr64>::~SaveValue<struct ImagingEngine::ViewContext const * __ptr64>(void) __ptr64 */

void __thiscall
Base::SaveValue<ImagingEngine::ViewContext_const*___ptr64>::
~SaveValue<ImagingEngine::ViewContext_const*___ptr64>
          (SaveValue<ImagingEngine::ViewContext_const*___ptr64> *this)

{
  if (*(undefined8 **)this->pad_0x0 != (undefined8 *)0x0) {
    **(undefined8 **)this->pad_0x0 = this->field_0x8;
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

