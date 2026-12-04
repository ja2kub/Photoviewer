// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>'::__l1::dtor$2
// Address: 18017d32c   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>::
     NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

