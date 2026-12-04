// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComHeap
#include "../../types.h"

// ==========================================================================
// ATL::CComHeap::GetSize
// Address: 10002450   Size: 109 bytes
// Mangled: ?GetSize@CComHeap@ATL@@UAEIPAX@Z
// ==========================================================================
/* public: virtual unsigned int __thiscall ATL::CComHeap::GetSize(void *) */

uint __thiscall ATL::CComHeap::GetSize(CComHeap *this,void *param_1)

{
  _func_5076 *p_Var1;
  HRESULT HVar2;
  SIZE_T SVar3;
  LPMALLOC This;
  LPMALLOC local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  SVar3 = 0;
  local_14 = (IMalloc *)0x0;
  HVar2 = CoGetMalloc(1,&local_14);
  if (-1 < HVar2) {
    p_Var1 = local_14->lpVtbl->GetSize;
    This = local_14;
    Base::Initialize();
    SVar3 = (*p_Var1)(This,param_1);
  }
  CComPtrBase<IMalloc>::~CComPtrBase<IMalloc>((CComPtrBase<IMalloc> *)&local_14);
  ExceptionList = local_10;
  return SVar3;
}

// ==========================================================================
// ATL::CComHeap::Reallocate
// Address: 100024d0   Size: 12 bytes
// Mangled: ?Reallocate@CComHeap@ATL@@UAEPAXPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComHeap::Reallocate(void *,unsigned int) */

void * __thiscall ATL::CComHeap::Reallocate(CComHeap *this,void *param_1,uint param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100024d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)CoTaskMemRealloc();
  return pvVar1;
}

// ==========================================================================
// ATL::CComHeap::Free
// Address: 100024f0   Size: 6 bytes
// Mangled: ?Free@CComHeap@ATL@@UAEXPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ATL::CComHeap::Free(void *) */

void __thiscall ATL::CComHeap::Free(CComHeap *this,void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x100024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoTaskMemFree(param_1);
  return;
}

// ==========================================================================
// ATL::CComHeap::Allocate
// Address: 10002500   Size: 12 bytes
// Mangled: ?Allocate@CComHeap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComHeap::Allocate(unsigned int) */

void * __thiscall ATL::CComHeap::Allocate(CComHeap *this,uint param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002506. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)CoTaskMemAlloc();
  return pvVar1;
}

