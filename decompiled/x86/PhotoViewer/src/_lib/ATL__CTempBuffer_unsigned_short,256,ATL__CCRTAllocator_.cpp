// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
// Address: 1000e835   Size: 12 bytes
// Mangled: ??1?$CTempBuffer@G$0BAA@VCCRTAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CTempBuffer<unsigned short,256,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned short,256,class ATL::CCRTAllocator>(void) */

void __thiscall
ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::
~CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
          (CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *this)

{
  if (*(CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> **)this == this + 4) {
    return;
  }
  o_free(*(undefined4 *)this);
  return;
}

