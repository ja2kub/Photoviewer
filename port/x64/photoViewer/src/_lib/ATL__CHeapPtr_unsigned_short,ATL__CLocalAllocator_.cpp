// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CHeapPtr<unsigned_short,ATL__CLocalAllocator>
#include "../../types.h"

// ==========================================================================
// ATL__CHeapPtr__unsigned_short_ATL_CLocalAllocator__~CHeapPtr<unsigned_short,ATL__CLocalAllocator>
// Address: 180034bd4   Size: 34 bytes
// Mangled: ??1?$CHeapPtr@GVCLocalAllocator@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CHeapPtr__unsigned_short_class_ATL_CLocalAllocator__dtor_CHeapPtr<unsigned
   short,class ATL__CLocalAllocator>(void) __ptr64 */

void __thiscall
ATL__CHeapPtr__unsigned_short_ATL_CLocalAllocator__dtor_CHeapPtr__unsigned_short_ATL_CLocalAllocator
          (CHeapPtr__unsigned_short_ATL_CLocalAllocator *self)

{
  LocalFree(*(HLOCAL *)self);
  *(undefined8 *)self = 0;
  return;
}

