// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`WorkerGarbageCollector::Dispose'::::l1
#include "../../types.h"

// ==========================================================================
// `WorkerGarbageCollector::Dispose'::__l1::dtor$0
// Address: 1800885ba   Size: 12 bytes
// ==========================================================================
void `WorkerGarbageCollector::Dispose'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)(param_2 + 0x20));
  return;
}

