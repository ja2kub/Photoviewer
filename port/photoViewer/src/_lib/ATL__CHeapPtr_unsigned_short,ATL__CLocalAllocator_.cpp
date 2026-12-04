// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10062d9c   Size: 18 bytes
// Mangled: ??1?$CHeapPtr@GVCLocalAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CHeapPtr(void) */

void __thiscall
ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator__dtor_CHeapPtr_unsigned_short_ATL_CLocalAllocator(CHeapPtr_unsigned_short_ATL_CLocalAllocator *self)

{
  LocalFree(*(HLOCAL *)self);
  *(undefined4 *)self = 0;
  return;
}


