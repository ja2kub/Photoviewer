// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CComHeap
#include "../../types.h"

// ==========================================================================
// CComHeap__GetSize
// Address: 180002c30   Size: 123 bytes
// Mangled: ?GetSize@CComHeap@ATL@@UEAA_KPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned __int64 __cdecl CComHeap__GetSize(void * __ptr64) __ptr64 */

__uint64 __thiscall CComHeap__GetSize(CComHeap *self,void *param_1)

{
  HRESULT HVar1;
  __uint64 _Var2;
  LPMALLOC local_res18 [2];
  
  local_res18[0] = (IMalloc *)0x0;
  HVar1 = CoGetMalloc(1,local_res18);
  if (HVar1 < 0) {
    if (local_res18[0] != (IMalloc *)0x0) {
      (*local_res18[0]->lpVtbl->Release)(local_res18[0]);
    }
    _Var2 = 0;
  }
  else {
    _Var2 = (*local_res18[0]->lpVtbl->GetSize)(local_res18[0],param_1);
    if (local_res18[0] != (IMalloc *)0x0) {
      (*local_res18[0]->lpVtbl->Release)(local_res18[0]);
    }
  }
  return _Var2;
}

