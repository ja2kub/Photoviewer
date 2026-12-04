// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SaveValue<ImagingEngine::ViewContext_const*>
#include "../types.h"

// ==========================================================================
// Base::SaveValue<ImagingEngine::ViewContext_const*>::~SaveValue<ImagingEngine::ViewContext_const*>
// Address: 100fb600   Size: 18 bytes
// Mangled: ??1?$SaveValue@PBUViewContext@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::SaveValue<struct ImagingEngine::ViewContext const *>::~SaveValue<struct
   ImagingEngine::ViewContext const *>(void) */

void __thiscall
Base::SaveValue<ImagingEngine::ViewContext_const*>::~SaveValue<ImagingEngine::ViewContext_const*>
          (SaveValue<ImagingEngine::ViewContext_const*> *this)

{
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    **(undefined4 **)this = *(undefined4 *)(this + 4);
    *(undefined4 *)this = 0;
  }
  return;
}

