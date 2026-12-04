// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IUnknown>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IUnknown>::operator=
// Address: 180020730   Size: 81 bytes
// Mangled: ??4?$CComPtr@UIUnknown@@@ATL@@QEAAPEAUIUnknown@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct IUnknown * __ptr64 __cdecl ATL::CComPtr<struct IUnknown>::operator=(struct
   IUnknown * __ptr64) __ptr64 */

IUnknown * __thiscall ATL::CComPtr<IUnknown>::operator=(CComPtr<IUnknown> *this,IUnknown *param_1)

{
  IUnknown *pIVar1;
  
  pIVar1 = *(IUnknown **)this;
  if (*(IUnknown **)this != param_1) {
    if (param_1 != (IUnknown *)0x0) {
      (*param_1->lpVtbl->AddRef)(param_1);
    }
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 0x10))();
    }
    *(IUnknown **)this = param_1;
    pIVar1 = param_1;
  }
  return pIVar1;
}

