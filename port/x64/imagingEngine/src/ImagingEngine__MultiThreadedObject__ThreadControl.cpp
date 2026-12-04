// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiThreadedObject__ThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadControl__ThreadControl
// Address: 180073230   Size: 9 bytes
// Mangled: ??0ThreadControl@MultiThreadedObject@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__MultiThreadedObject__ThreadControl__ThreadControl(void) __ptr64 */

ThreadControl * __thiscall
ImagingEngine__MultiThreadedObject__ThreadControl__ThreadControl(ThreadControl *self)

{
  self->field_0x10 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl
// Address: 1800732d0   Size: 9 bytes
// Mangled: ??1ThreadControl@MultiThreadedObject@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl(void) __ptr64
    */

void __thiscall
ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl(ThreadControl *self)

{
  ATL__CHandle__dtor_CHandle((CHandle *)&self->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadControl::GhidraQ_vector_deleting_destructor
// Address: 180073354   Size: 58 bytes
// Mangled: ??_EThreadControl@MultiThreadedObject@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__MultiThreadedObject__ThreadControl::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MultiThreadedObject__ThreadControl___vector_deleting_destructor_
          (ThreadControl *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x10;
  _eh_vector_destructor_iterator_(self,0x20,*puVar1,(void *)ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl);
  operator_delete__(puVar1,*puVar1 * 0x20 + 8);
  return puVar1;
}

