// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerClientWorker::ThreadProc'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerClientWorker::ThreadProc'::__l1::dtor$0
// Address: 180093ce9   Size: 12 bytes
// ==========================================================================
void `PhotoPickerClientWorker::ThreadProc'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoPickerClientWorker::ThreadProc'::__l1::catch$2
// Address: 180093cfb   Size: 70 bytes
// ==========================================================================
undefined8 `PhotoPickerClientWorker::ThreadProc'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(undefined1 *)(*(longlong *)(param_2 + 0x40) + 0x60) = 1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

