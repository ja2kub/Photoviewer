// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::OnFileModify'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::OnFileModify'::__l1::dtor$1
// Address: 1800871fa   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::OnFileModify'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(param_2 + 0x50));
  return;
}

