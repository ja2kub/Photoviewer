// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrHeap<unsigned_short,ATL__CLocalAllocator>
#include "../types.h"

// ==========================================================================
// Base__PtrHeap<unsigned_short,ATL__CLocalAllocator>::~PtrHeap<unsigned_short,ATL__CLocalAllocator>
// Address: 1800067d0   Size: 34 bytes
// Mangled: ??1?$PtrHeap@GVCLocalAllocator@ATL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrHeap__unsignedshort_classATL_CLocalAllocator__dtor_PtrHeap<unsigned
   short,class ATL__CLocalAllocator>(void) __ptr64 */

void __thiscall
Base__PtrHeap__unsigned_short_ATL_CLocalAllocator__dtor_PtrHeap__unsigned_short_ATL_CLocalAllocator
          (PtrHeap__unsigned_short_ATL_CLocalAllocator *self)

{
  LocalFree(*(HLOCAL *)self);
  *(undefined8 *)self = 0;
  return;
}

