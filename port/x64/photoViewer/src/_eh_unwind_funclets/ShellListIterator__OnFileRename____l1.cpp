// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellListIterator__OnFileRename::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellListIterator__OnFileRename_dtor$2
// Address: 18008720c   Size: 12 bytes
// ==========================================================================
void Gh_ShellListIterator_OnFileRename_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CAutoPtr__ShellListIteratorNotification__dtor_CAutoPtr__ShellListIteratorNotification
            ((CAutoPtr__ShellListIteratorNotification *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ShellListIterator__OnFileRename_catch$8
// Address: 18008721e   Size: 46 bytes
// ==========================================================================
undefined8 Gh_ShellListIterator_OnFileRename_l1_catch_8(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

