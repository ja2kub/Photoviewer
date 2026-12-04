// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CCRTHeap
#include "../../compat.h"

// ==========================================================================
// ATL__CCRTHeap::GetSize
// Address: 10002520   Size: 19 bytes
// Mangled: ?GetSize@CCRTHeap@ATL@@UAEIPAX@Z
// ==========================================================================
/* public: virtual unsigned int __thiscall ATL_CCRTHeap_GetSize(void *) */

uint __thiscall ATL_CCRTHeap_GetSize(CCRTHeap *self,void *param_1)

{
  uint uVar1;
  
  uVar1 = o__msize(param_1);
  return uVar1;
}

// ==========================================================================
// ATL__CCRTHeap::Reallocate
// Address: 10002540   Size: 23 bytes
// Mangled: ?Reallocate@CCRTHeap@ATL@@UAEPAXPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL_CCRTHeap_Reallocate(void *,unsigned int) */

void * __thiscall ATL_CCRTHeap_Reallocate(CCRTHeap *self,void *param_1,uint param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)o_realloc(param_1,param_2);
  return pvVar1;
}

// ==========================================================================
// ATL__CCRTHeap::Free
// Address: 10002560   Size: 19 bytes
// Mangled: ?Free@CCRTHeap@ATL@@UAEXPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ATL_CCRTHeap_Free(void *) */

void __thiscall ATL_CCRTHeap_Free(CCRTHeap *self,void *param_1)

{
  o_free(param_1);
  return;
}

// ==========================================================================
// ATL__CCRTHeap::Allocate
// Address: 10002580   Size: 19 bytes
// Mangled: ?Allocate@CCRTHeap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL_CCRTHeap_Allocate(unsigned int) */

void * __thiscall ATL_CCRTHeap_Allocate(CCRTHeap *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)o_malloc(param_1);
  return pvVar1;
}

