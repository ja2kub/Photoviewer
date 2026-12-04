// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::WatchItem'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::WatchItem'::__l1::dtor$0
// Address: 18008766c   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::WatchItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<IShellItemWatcherCookie>::~PtrRef<IShellItemWatcherCookie>
            ((PtrRef<IShellItemWatcherCookie> *)(param_2 + 0x30));
  return;
}

