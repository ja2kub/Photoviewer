// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiThreadedObject::ThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl
// Address: 180073230   Size: 9 bytes
// Mangled: ??0ThreadControl@MultiThreadedObject@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl(void) __ptr64 */

ThreadControl * __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl(ThreadControl *this)

{
  this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl
// Address: 1800732d0   Size: 9 bytes
// Mangled: ??1ThreadControl@MultiThreadedObject@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl(void) __ptr64
    */

void __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl(ThreadControl *this)

{
  ATL::CHandle::~CHandle((CHandle *)&this->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::`vector_deleting_destructor'
// Address: 180073354   Size: 58 bytes
// Mangled: ??_EThreadControl@MultiThreadedObject@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::MultiThreadedObject::ThreadControl::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::_vector_deleting_destructor_
          (ThreadControl *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x10;
  _eh_vector_destructor_iterator_(this,0x20,*puVar1,~ThreadControl);
  operator_delete__(puVar1,*puVar1 * 0x20 + 8);
  return puVar1;
}

