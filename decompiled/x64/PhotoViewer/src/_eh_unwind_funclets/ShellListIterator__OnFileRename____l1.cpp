// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::OnFileRename'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::OnFileRename'::__l1::dtor$2
// Address: 18008720c   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::OnFileRename'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ShellListIterator::OnFileRename'::__l1::catch$8
// Address: 18008721e   Size: 46 bytes
// ==========================================================================
undefined8 `ShellListIterator::OnFileRename'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

