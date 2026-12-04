// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
// Address: 1000ece0   Size: 27 bytes
// Mangled: ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>(void) */

void __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
          (CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *this)

{
  undefined4 *puVar1;
  
  while (puVar1 = *(undefined4 **)this, puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)this = *puVar1;
    o_free(puVar1);
  }
  return;
}

