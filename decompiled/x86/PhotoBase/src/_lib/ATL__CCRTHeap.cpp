// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCRTHeap
#include "../../types.h"

// ==========================================================================
// ATL::CCRTHeap::GetSize
// Address: 10002520   Size: 19 bytes
// Mangled: ?GetSize@CCRTHeap@ATL@@UAEIPAX@Z
// ==========================================================================
/* public: virtual unsigned int __thiscall ATL::CCRTHeap::GetSize(void *) */

uint __thiscall ATL::CCRTHeap::GetSize(CCRTHeap *this,void *param_1)

{
  uint uVar1;
  
  uVar1 = o__msize(param_1);
  return uVar1;
}

// ==========================================================================
// ATL::CCRTHeap::Reallocate
// Address: 10002540   Size: 23 bytes
// Mangled: ?Reallocate@CCRTHeap@ATL@@UAEPAXPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CCRTHeap::Reallocate(void *,unsigned int) */

void * __thiscall ATL::CCRTHeap::Reallocate(CCRTHeap *this,void *param_1,uint param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)o_realloc(param_1,param_2);
  return pvVar1;
}

// ==========================================================================
// ATL::CCRTHeap::Free
// Address: 10002560   Size: 19 bytes
// Mangled: ?Free@CCRTHeap@ATL@@UAEXPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ATL::CCRTHeap::Free(void *) */

void __thiscall ATL::CCRTHeap::Free(CCRTHeap *this,void *param_1)

{
  o_free(param_1);
  return;
}

// ==========================================================================
// ATL::CCRTHeap::Allocate
// Address: 10002580   Size: 19 bytes
// Mangled: ?Allocate@CCRTHeap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CCRTHeap::Allocate(unsigned int) */

void * __thiscall ATL::CCRTHeap::Allocate(CCRTHeap *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)o_malloc(param_1);
  return pvVar1;
}

