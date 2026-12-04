// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ViewContext>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ViewContext>::~Ptr<ImagingEngine::ViewContext>
// Address: 1800a7de4   Size: 37 bytes
// Mangled: ??1?$Ptr@UViewContext@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct ImagingEngine::ViewContext>::~Ptr<struct
   ImagingEngine::ViewContext>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::ViewContext>::~Ptr<ImagingEngine::ViewContext>
          (Ptr<ImagingEngine::ViewContext> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,0xb0);
    *(undefined8 *)this = 0;
  }
  return;
}

