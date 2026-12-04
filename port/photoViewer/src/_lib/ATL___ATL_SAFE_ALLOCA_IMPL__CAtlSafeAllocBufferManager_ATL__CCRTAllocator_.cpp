// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL___ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager_ATL_CCRTAllocator
#include "../../compat.h"

// ==========================================================================
// ATL___ATL_SAFE_ALLOCA_IMPL::(void (*)(void))0
// Address: 1000ece0   Size: 27 bytes
// Mangled: ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL___ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   GhidraMethod_dtor_CAtlSafeAllocBufferManager(void) */

void __thiscall
ATL___ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager_ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager_ATL_CCRTAllocator(CAtlSafeAllocBufferManager_ATL_CCRTAllocator *self)

{
  undefined4 *puVar1;
  
  while (puVar1 = *(undefined4 **)self, puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)self = *puVar1;
    o_free(puVar1);
  }
  return;
}


