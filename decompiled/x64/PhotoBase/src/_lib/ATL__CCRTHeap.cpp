// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CCRTHeap
#include "../../types.h"

// ==========================================================================
// ATL::CCRTHeap::Allocate
// Address: 180002b20   Size: 10 bytes
// Mangled: ?Allocate@CCRTHeap@ATL@@UEAAPEAX_K@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CCRTHeap::Allocate(unsigned __int64) __ptr64 */

void * __thiscall ATL::CCRTHeap::Allocate(CCRTHeap *this,__uint64 param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)_o_malloc(param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CCRTHeap::Free
// Address: 180002ba0   Size: 10 bytes
// Mangled: ?Free@CCRTHeap@ATL@@UEAAXPEAX@Z
// ==========================================================================
/* public: virtual void __cdecl ATL::CCRTHeap::Free(void * __ptr64) __ptr64 */

void __thiscall ATL::CCRTHeap::Free(CCRTHeap *this,void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180002ba3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free(param_1);
  return;
}

// ==========================================================================
// ATL::CCRTHeap::GetSize
// Address: 180002c10   Size: 10 bytes
// Mangled: ?GetSize@CCRTHeap@ATL@@UEAA_KPEAX@Z
// ==========================================================================
/* public: virtual unsigned __int64 __cdecl ATL::CCRTHeap::GetSize(void * __ptr64) __ptr64 */

__uint64 __thiscall ATL::CCRTHeap::GetSize(CCRTHeap *this,void *param_1)

{
  __uint64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002c13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = _o__msize(param_1);
  return _Var1;
}

// ==========================================================================
// ATL::CCRTHeap::Reallocate
// Address: 180002d40   Size: 13 bytes
// Mangled: ?Reallocate@CCRTHeap@ATL@@UEAAPEAXPEAX_K@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CCRTHeap::Reallocate(void * __ptr64,unsigned __int64)
   __ptr64 */

void * __thiscall ATL::CCRTHeap::Reallocate(CCRTHeap *this,void *param_1,__uint64 param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)_o_realloc(param_1,param_2);
  return pvVar1;
}

