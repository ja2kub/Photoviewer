// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlPlex
#include "../../types.h"

// ==========================================================================
// ATL__CAtlPlex__Create
// Address: 1800057dc   Size: 86 bytes
// Mangled: ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
// ==========================================================================
/* public: static struct ATL__CAtlPlex * __ptr64 __cdecl ATL__CAtlPlex__Create(struct ATL__CAtlPlex
   * __ptr64 & __ptr64,unsigned __int64,unsigned __int64) */

CAtlPlex * __cdecl ATL__CAtlPlex__Create(CAtlPlex **param_1,__uint64 param_2,__uint64 param_3)

{
  long lVar1;
  CAtlPlex *pCVar2;
  __uint64 local_res20;
  
  local_res20 = 0;
  lVar1 = AtlMultiply__unsigned_int64(&local_res20,param_2,param_3);
  if (((lVar1 < 0) || (~local_res20 < 8)) ||
     (pCVar2 = (CAtlPlex *)_o_malloc(local_res20 + 8), pCVar2 == (CAtlPlex *)0x0)) {
    return (CAtlPlex *)0x0;
  }
  *(CAtlPlex **)pCVar2 = *param_1;
  *param_1 = pCVar2;
  return pCVar2;
}

// ==========================================================================
// ATL__CAtlPlex__FreeDataChain
// Address: 18000699c   Size: 39 bytes
// Mangled: ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlPlex__FreeDataChain(void) __ptr64 */

void __thiscall ATL__CAtlPlex__FreeDataChain(CAtlPlex *self)

{
  while (self != (CAtlPlex *)0x0) {
    CAtlPlex *next = *(CAtlPlex **)self;
    _o_free(self);
    self = next;
  }
  return;
}

