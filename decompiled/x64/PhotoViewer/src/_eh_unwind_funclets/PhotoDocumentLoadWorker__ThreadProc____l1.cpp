// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::ThreadProc'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::ThreadProc'::__l1::dtor$0
// Address: 180085c35   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::ThreadProc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  SmartCoInit::~SmartCoInit((SmartCoInit *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::ThreadProc'::__l1::catch$2
// Address: 180085c47   Size: 67 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 `PhotoDocumentLoadWorker::ThreadProc'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  (**(code **)(*(longlong *)(*(longlong *)(param_2 + 0x60) + -0x10) + 0x20))
            (*(longlong *)(param_2 + 0x60) + -0x10);
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::ThreadProc'::__l1::catch$3
// Address: 180085c91   Size: 29 bytes
// ==========================================================================
undefined8 `PhotoDocumentLoadWorker::ThreadProc'::__l1::catch_3(void)

{
  return 0;
}

