// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>::~CHeapPtr<unsigned_short,ATL::CLocalAllocator>
// Address: 10062d9c   Size: 18 bytes
// Mangled: ??1?$CHeapPtr@GVCLocalAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CHeapPtr<unsigned short,class ATL::CLocalAllocator>::~CHeapPtr<unsigned
   short,class ATL::CLocalAllocator>(void) */

void __thiscall
ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>::~CHeapPtr<unsigned_short,ATL::CLocalAllocator>
          (CHeapPtr<unsigned_short,ATL::CLocalAllocator> *this)

{
  LocalFree(*(HLOCAL *)this);
  *(undefined4 *)this = 0;
  return;
}

