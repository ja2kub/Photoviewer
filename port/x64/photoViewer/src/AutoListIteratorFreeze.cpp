// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoListIteratorFreeze
#include "../types.h"

// ==========================================================================
// AutoListIteratorFreeze__dtor_AutoListIteratorFreeze
// Address: 1800567cc   Size: 42 bytes
// Mangled: ??1AutoListIteratorFreeze@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl AutoListIteratorFreeze__dtor_AutoListIteratorFreeze(void) __ptr64 */

void __thiscall AutoListIteratorFreeze__dtor_AutoListIteratorFreeze(AutoListIteratorFreeze *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x20))(*(void **)(self));
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)self);
  return;
}

