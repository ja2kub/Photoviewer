// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<ImagingEngine__MultiThreadedObject__ThreadControl>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<ImagingEngine__MultiThreadedObject__ThreadControl>::~PtrArray<ImagingEngine__MultiThreadedObject__ThreadControl>
// Address: 180073240   Size: 32 bytes
// Mangled: ??1?$PtrArray@UThreadControl@MultiThreadedObject@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray<struct
   ImagingEngine__MultiThreadedObject__ThreadControl>::~PtrArray<struct
   ImagingEngine__MultiThreadedObject__ThreadControl>(void) __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_MultiThreadedObject_ThreadControl__dtor_PtrArray__ImagingEngine_MultiThreadedObject_ThreadControl
          (PtrArray__ImagingEngine_MultiThreadedObject_ThreadControl *self)

{
  uint in_EDX;
  
  if (*(ThreadControl **)self != (ThreadControl *)0x0) {
    ImagingEngine__MultiThreadedObject__ThreadControl___vector_deleting_destructor_
              (*(ThreadControl **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

