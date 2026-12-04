// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IProgressDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
// Address: 18000d7b8   Size: 30 bytes
// Mangled: ??1?$CComPtrBase@UIProgressDialog@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComPtrBase<struct IProgressDialog>::~CComPtrBase<struct
   IProgressDialog>(void) __ptr64 */

void __thiscall
ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>(CComPtrBase<IProgressDialog> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  return;
}

