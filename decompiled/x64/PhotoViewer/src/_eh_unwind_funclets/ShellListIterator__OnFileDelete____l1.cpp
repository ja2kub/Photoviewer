// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::OnFileDelete'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::OnFileDelete'::__l1::dtor$0
// Address: 1800871e8   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::OnFileDelete'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(param_2 + 0x48));
  return;
}

