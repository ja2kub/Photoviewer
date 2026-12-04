// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<WorkerGarbageCollector>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<WorkerGarbageCollector>::operator=
// Address: 18002a8f8   Size: 58 bytes
// Mangled: ??4?$PtrRef@VWorkerGarbageCollector@@@Base@@QEAAAEAV01@PEAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class WorkerGarbageCollector> & __ptr64 __cdecl Base::PtrRef<class
   WorkerGarbageCollector>::operator=(class WorkerGarbageCollector * __ptr64) __ptr64 */

PtrRef<class_WorkerGarbageCollector> * __thiscall
Base::PtrRef<WorkerGarbageCollector>::operator=
          (PtrRef<WorkerGarbageCollector> *this,WorkerGarbageCollector *param_1)

{
  if (param_1 != (WorkerGarbageCollector *)0x0) {
    *(int *)&param_1->field_0x50 = *(int *)&param_1->field_0x50 + 1;
  }
  if (*(longlong *)this != 0) {
    RefCountBase::BaseRelease((RefCountBase *)(*(longlong *)this + 0x48));
  }
  *(WorkerGarbageCollector **)this = param_1;
  return (PtrRef<class_WorkerGarbageCollector> *)this;
}

// ==========================================================================
// Base::PtrRef<WorkerGarbageCollector>::Release
// Address: 180059430   Size: 36 bytes
// Mangled: ?Release@?$PtrRef@VWorkerGarbageCollector@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::PtrRef<class WorkerGarbageCollector>::Release(void) __ptr64 */

void __thiscall Base::PtrRef<WorkerGarbageCollector>::Release(PtrRef<WorkerGarbageCollector> *this)

{
  if (*(longlong *)this != 0) {
    RefCountBase::BaseRelease((RefCountBase *)(*(longlong *)this + 0x48));
    *(undefined8 *)this = 0;
  }
  return;
}

