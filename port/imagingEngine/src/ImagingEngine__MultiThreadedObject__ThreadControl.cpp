// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ThreadControl
#include "../compat.h"

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadControl__GhidraQ_vector_deleting_destructor
// Address: 100bb3b0   Size: 98 bytes
// Mangled: ??_EThreadControl@MultiThreadedObject@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__MultiThreadedObject__ThreadControl__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MultiThreadedObject__ThreadControl___vector_deleting_destructor_
          (ThreadControl *self,uint param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// ThreadControl
// Address: 100bb420   Size: 10 bytes
// Mangled: ??0ThreadControl@MultiThreadedObject@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_MultiThreadedObject_ThreadControl_ThreadControl(void) */

ThreadControl * __thiscall
ImagingEngine_MultiThreadedObject_ThreadControl_ThreadControl(ThreadControl *self)

{
  *(undefined4 *)(self + 0xc) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl
// Address: 100bb430   Size: 28 bytes
// Mangled: ??1ThreadControl@MultiThreadedObject@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl(void) */

void ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl(ThreadControl *self)

{
  if (*(HANDLE *)(self + 0xc) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(self + 0xc));
    *(undefined4 *)(self + 0xc) = 0;
  }
  return;
}

