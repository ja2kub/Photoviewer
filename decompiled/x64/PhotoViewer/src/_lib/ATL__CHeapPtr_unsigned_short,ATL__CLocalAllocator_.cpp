// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>::~CHeapPtr<unsigned_short,ATL::CLocalAllocator>
// Address: 180034bd4   Size: 34 bytes
// Mangled: ??1?$CHeapPtr@GVCLocalAllocator@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CHeapPtr<unsigned short,class ATL::CLocalAllocator>::~CHeapPtr<unsigned
   short,class ATL::CLocalAllocator>(void) __ptr64 */

void __thiscall
ATL::CHeapPtr<unsigned_short,ATL::CLocalAllocator>::~CHeapPtr<unsigned_short,ATL::CLocalAllocator>
          (CHeapPtr<unsigned_short,ATL::CLocalAllocator> *this)

{
  LocalFree(*(HLOCAL *)this);
  *(undefined8 *)this = 0;
  return;
}

