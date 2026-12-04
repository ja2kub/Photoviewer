// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ViewContext>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ViewContext>::~Ptr<ImagingEngine::ViewContext>
// Address: 100fadf0   Size: 33 bytes
// Mangled: ??1?$Ptr@UViewContext@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct ImagingEngine::ViewContext>::~Ptr<struct
   ImagingEngine::ViewContext>(void) */

void __thiscall
Base::Ptr<ImagingEngine::ViewContext>::~Ptr<ImagingEngine::ViewContext>
          (Ptr<ImagingEngine::ViewContext> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this,0xac);
    *(undefined4 *)this = 0;
  }
  return;
}

