// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiThreadedObject::ThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::`vector_deleting_destructor'
// Address: 100bb3b0   Size: 98 bytes
// Mangled: ??_EThreadControl@MultiThreadedObject@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine::MultiThreadedObject::ThreadControl::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::_vector_deleting_destructor_
          (ThreadControl *this,uint param_1)

{
  ThreadControl *pTVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pTVar1 = this + -4;
  _eh_vector_destructor_iterator_(this,0x14,*(uint *)(this + -4),~ThreadControl);
  operator_delete(pTVar1,*(int *)pTVar1 * 0x14 + 4);
  ExceptionList = local_10;
  return pTVar1;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl
// Address: 100bb420   Size: 10 bytes
// Mangled: ??0ThreadControl@MultiThreadedObject@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl(void) */

ThreadControl * __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::ThreadControl(ThreadControl *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl
// Address: 100bb430   Size: 28 bytes
// Mangled: ??1ThreadControl@MultiThreadedObject@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl(void) */

void __thiscall
ImagingEngine::MultiThreadedObject::ThreadControl::~ThreadControl(ThreadControl *this)

{
  if (*(HANDLE *)(this + 0xc) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  return;
}

