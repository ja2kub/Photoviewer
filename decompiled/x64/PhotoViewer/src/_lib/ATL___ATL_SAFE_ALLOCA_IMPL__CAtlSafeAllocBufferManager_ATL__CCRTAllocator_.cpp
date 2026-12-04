// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
// Address: 1800361e8   Size: 46 bytes
// Mangled: ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>(void) __ptr64 */

void __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
          (CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  while (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)this = *puVar1;
    _o_free();
    puVar1 = *(undefined8 **)this;
  }
  return;
}

