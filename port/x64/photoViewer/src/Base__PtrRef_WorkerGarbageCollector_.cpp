// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<WorkerGarbageCollector>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__WorkerGarbageCollector__operator_assign
// Address: 18002a8f8   Size: 58 bytes
// Mangled: ??4?$PtrRef@VWorkerGarbageCollector@@@Base@@QEAAAEAV01@PEAVWorkerGarbageCollector@@@Z
// ==========================================================================
/* public: class Base__PtrRef__class_WorkerGarbageCollector & __ptr64 __cdecl Base__PtrRef<class
   WorkerGarbageCollector>::operator_assign(class WorkerGarbageCollector * __ptr64) __ptr64 */

PtrRef__class_WorkerGarbageCollector * __thiscall
Base__PtrRef__WorkerGarbageCollector__operator_assign
          (PtrRef__WorkerGarbageCollector *self,WorkerGarbageCollector *param_1)

{
  if (param_1 != (WorkerGarbageCollector *)0x0) {
    *(int *)&param_1->field_0x50 = *(int *)&param_1->field_0x50 + 1;
  }
  if (*(longlong *)self != 0) {
    RefCountBase__BaseRelease((RefCountBase *)(*(longlong *)self + 0x48));
  }
  *(WorkerGarbageCollector **)self = param_1;
  return (PtrRef__class_WorkerGarbageCollector *)self;
}

// ==========================================================================
// Base__PtrRef__WorkerGarbageCollector__Release
// Address: 180059430   Size: 36 bytes
// Mangled: ?Release@?$PtrRef@VWorkerGarbageCollector@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__PtrRef__class_WorkerGarbageCollector__Release(void) __ptr64 */

void __thiscall Base__PtrRef__WorkerGarbageCollector__Release(PtrRef__WorkerGarbageCollector *self)

{
  if (*(longlong *)self != 0) {
    RefCountBase__BaseRelease((RefCountBase *)(*(longlong *)self + 0x48));
    *(undefined8 *)self = 0;
  }
  return;
}

