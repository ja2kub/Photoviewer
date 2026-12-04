// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlPlex
#include "../../types.h"

// ==========================================================================
// ATL::CAtlPlex::Create
// Address: 1800057dc   Size: 86 bytes
// Mangled: ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
// ==========================================================================
/* public: static struct ATL::CAtlPlex * __ptr64 __cdecl ATL::CAtlPlex::Create(struct ATL::CAtlPlex
   * __ptr64 & __ptr64,unsigned __int64,unsigned __int64) */

CAtlPlex * __cdecl ATL::CAtlPlex::Create(CAtlPlex **param_1,__uint64 param_2,__uint64 param_3)

{
  long lVar1;
  CAtlPlex *pCVar2;
  __uint64 local_res20;
  
  local_res20 = 0;
  lVar1 = AtlMultiply<unsigned___int64>(&local_res20,param_2,param_3);
  if (((lVar1 < 0) || (~local_res20 < 8)) ||
     (pCVar2 = (CAtlPlex *)_o_malloc(local_res20 + 8), pCVar2 == (CAtlPlex *)0x0)) {
    return (CAtlPlex *)0x0;
  }
  *(CAtlPlex **)pCVar2 = *param_1;
  *param_1 = pCVar2;
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlPlex::FreeDataChain
// Address: 18000699c   Size: 39 bytes
// Mangled: ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlPlex::FreeDataChain(void) __ptr64 */

void __thiscall ATL::CAtlPlex::FreeDataChain(CAtlPlex *this)

{
  while (this != (CAtlPlex *)0x0) {
    this = *(CAtlPlex **)this;
    _o_free();
  }
  return;
}

