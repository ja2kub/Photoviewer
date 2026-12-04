// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoListIteratorFreeze
#include "../types.h"

// ==========================================================================
// AutoListIteratorFreeze::~AutoListIteratorFreeze
// Address: 1800567cc   Size: 42 bytes
// Mangled: ??1AutoListIteratorFreeze@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl AutoListIteratorFreeze::~AutoListIteratorFreeze(void) __ptr64 */

void __thiscall AutoListIteratorFreeze::~AutoListIteratorFreeze(AutoListIteratorFreeze *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x20))();
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)this);
  return;
}

