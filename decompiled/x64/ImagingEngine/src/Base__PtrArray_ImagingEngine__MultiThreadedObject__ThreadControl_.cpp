// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>::~PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>
// Address: 180073240   Size: 32 bytes
// Mangled: ??1?$PtrArray@UThreadControl@MultiThreadedObject@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<struct
   ImagingEngine::MultiThreadedObject::ThreadControl>::~PtrArray<struct
   ImagingEngine::MultiThreadedObject::ThreadControl>(void) __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>::
~PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>
          (PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> *this)

{
  uint in_EDX;
  
  if (*(ThreadControl **)this != (ThreadControl *)0x0) {
    ImagingEngine::MultiThreadedObject::ThreadControl::_vector_deleting_destructor_
              (*(ThreadControl **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

