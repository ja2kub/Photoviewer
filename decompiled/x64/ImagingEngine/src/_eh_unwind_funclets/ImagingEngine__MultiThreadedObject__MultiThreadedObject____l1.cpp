// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::MultiThreadedObject::MultiThreadedObject'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::MultiThreadedObject::MultiThreadedObject'::__l1::dtor$0
// Address: 18017c3a3   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::MultiThreadedObject::MultiThreadedObject'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>::
  ~PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>
            ((PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> *)
             (*(longlong *)(param_2 + 0x40) + 8));
  return;
}

