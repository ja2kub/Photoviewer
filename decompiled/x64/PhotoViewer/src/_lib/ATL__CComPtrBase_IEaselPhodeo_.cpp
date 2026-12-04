// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IEaselPhodeo>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
// Address: 180028218   Size: 41 bytes
// Mangled: ??0?$CComPtrBase@VIEaselPhodeo@@@ATL@@IEAA@PEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ATL::CComPtrBase<class IEaselPhodeo>::CComPtrBase<class IEaselPhodeo>(class
   IEaselPhodeo * __ptr64) __ptr64 */

CComPtrBase<IEaselPhodeo> * __thiscall
ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
          (CComPtrBase<IEaselPhodeo> *this,IUnknown *param_1)

{
  *(IUnknown **)this = param_1;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->AddRef)(param_1);
  }
  return this;
}

