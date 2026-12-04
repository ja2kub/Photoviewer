// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator
#include "../../compat.h"

// ==========================================================================
// ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator__dtor_CHeapPtr_unsigned_short_ATL_CLocalAllocator
// Address: 100148ac   Size: 18 bytes
// Mangled: ??1?$CHeapPtr@GVCLocalAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CHeapPtr<unsigned short,class ATL__CLocalAllocator>dtor_CHeapPtr<unsigned
   short,class ATL__CLocalAllocator>(void) */

void __thiscall
ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator__dtor_CHeapPtr_unsigned_short_ATL_CLocalAllocator
          (CHeapPtr_unsigned_short_ATL_CLocalAllocator *self)

{
  LocalFree(*(HLOCAL *)self);
  *(undefined4 *)self = 0;
  return;
}

