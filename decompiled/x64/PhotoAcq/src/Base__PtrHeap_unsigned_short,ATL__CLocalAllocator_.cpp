// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>
#include "../types.h"

// ==========================================================================
// Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
// Address: 1800067d0   Size: 34 bytes
// Mangled: ??1?$PtrHeap@GVCLocalAllocator@ATL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrHeap<unsigned short,class ATL::CLocalAllocator>::~PtrHeap<unsigned
   short,class ATL::CLocalAllocator>(void) __ptr64 */

void __thiscall
Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
          (PtrHeap<unsigned_short,ATL::CLocalAllocator> *this)

{
  LocalFree(*(HLOCAL *)this);
  *(undefined8 *)this = 0;
  return;
}

