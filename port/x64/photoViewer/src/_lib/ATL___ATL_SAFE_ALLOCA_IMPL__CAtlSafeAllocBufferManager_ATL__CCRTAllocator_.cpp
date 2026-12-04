// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL___ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager<ATL__CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL___ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__~CAtlSafeAllocBufferManager<ATL__CCRTAllocator>
// Address: 1800361e8   Size: 46 bytes
// Mangled: ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL___ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager<class
   ATL__CCRTAllocator>::CAtlSafeAllocBufferManager__class_ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__class_ATL_CCRTAllocator(void) __ptr64 */

void __thiscall
ATL___ATL_SAFE_ALLOCA_IMPL__CAtlSafeAllocBufferManager__ATL_CCRTAllocator__dtor_CAtlSafeAllocBufferManager__ATL_CCRTAllocator
          (CAtlSafeAllocBufferManager__ATL_CCRTAllocator *self)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)self;
  while (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)self = *puVar1;
    _o_free(puVar1);
    puVar1 = *(undefined8 **)self;
  }
  return;
}

