// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IPhotoAcquireItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
// Address: 180007420   Size: 41 bytes
// Mangled: ??0?$CComPtrBase@UIPhotoAcquireItem@@@ATL@@IEAA@PEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ATL::CComPtrBase<struct IPhotoAcquireItem>::CComPtrBase<struct
   IPhotoAcquireItem>(struct IPhotoAcquireItem * __ptr64) __ptr64 */

CComPtrBase<IPhotoAcquireItem> * __thiscall
ATL::CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
          (CComPtrBase<IPhotoAcquireItem> *this,IUnknown *param_1)

{
  *(IUnknown **)this = param_1;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->AddRef)(param_1);
  }
  return this;
}

