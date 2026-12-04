// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__ThreadProc::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__ThreadProc_dtor$0
// Address: 180085c35   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_ThreadProc_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  SmartCoInit__dtor_SmartCoInit((SmartCoInit *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__ThreadProc_catch$2
// Address: 180085c47   Size: 67 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 Gh_PhotoDocumentLoadWorker_ThreadProc_l1_catch_2(undefined8 param_1,longlong param_2)

{
  (**(code **)(*(longlong *)(*(longlong *)(param_2 + 0x60) + -0x10) + 0x20))
            (*(longlong *)(param_2 + 0x60) + -0x10);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__ThreadProc_catch$3
// Address: 180085c91   Size: 29 bytes
// ==========================================================================
undefined8 Gh_PhotoDocumentLoadWorker_ThreadProc_l1_catch_3(void)

{
  return 0;
}

