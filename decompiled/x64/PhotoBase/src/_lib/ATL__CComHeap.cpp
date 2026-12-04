// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComHeap
#include "../../types.h"

// ==========================================================================
// ATL::CComHeap::Allocate
// Address: 180002b40   Size: 21 bytes
// Mangled: ?Allocate@CComHeap@ATL@@UEAAPEAX_K@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComHeap::Allocate(unsigned __int64) __ptr64 */

void * __thiscall ATL::CComHeap::Allocate(CComHeap *this,__uint64 param_1)

{
  void *pvVar1;
  
  if (param_1 < 0x80000000) {
                    /* WARNING: Could not recover jumptable at 0x000180002b4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)CoTaskMemAlloc(param_1 & 0xffffffff);
    return pvVar1;
  }
  return (void *)0x0;
}

// ==========================================================================
// ATL::CComHeap::Free
// Address: 180002bc0   Size: 10 bytes
// Mangled: ?Free@CComHeap@ATL@@UEAAXPEAX@Z
// ==========================================================================
/* public: virtual void __cdecl ATL::CComHeap::Free(void * __ptr64) __ptr64 */

void __thiscall ATL::CComHeap::Free(CComHeap *this,void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180002bc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoTaskMemFree(param_1);
  return;
}

// ==========================================================================
// ATL::CComHeap::GetSize
// Address: 180002c30   Size: 123 bytes
// Mangled: ?GetSize@CComHeap@ATL@@UEAA_KPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned __int64 __cdecl ATL::CComHeap::GetSize(void * __ptr64) __ptr64 */

__uint64 __thiscall ATL::CComHeap::GetSize(CComHeap *this,void *param_1)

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

// ==========================================================================
// ATL::CComHeap::Reallocate
// Address: 180002d60   Size: 28 bytes
// Mangled: ?Reallocate@CComHeap@ATL@@UEAAPEAXPEAX_K@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComHeap::Reallocate(void * __ptr64,unsigned __int64)
   __ptr64 */

void * __thiscall ATL::CComHeap::Reallocate(CComHeap *this,void *param_1,__uint64 param_2)

{
  void *pvVar1;
  
  if (param_2 < 0x80000000) {
                    /* WARNING: Could not recover jumptable at 0x000180002d76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)CoTaskMemRealloc(param_1,param_2 & 0xffffffff);
    return pvVar1;
  }
  return (void *)0x0;
}

