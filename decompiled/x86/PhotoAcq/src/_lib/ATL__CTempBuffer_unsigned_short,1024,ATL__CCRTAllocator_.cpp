// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
// Address: 10012244   Size: 10 bytes
// Mangled: ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL::CTempBuffer<unsigned short,1024,class
   ATL::CCRTAllocator>::FreeHeap(void) */

void __thiscall
ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::FreeHeap
          (CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *this)

{
  o_free(*(undefined4 *)this);
  return;
}

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::~CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>
// Address: 10012254   Size: 12 bytes
// Mangled: ??1?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CTempBuffer<unsigned short,1024,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned short,1024,class ATL::CCRTAllocator>(void) */

void __thiscall
ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::
~CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>
          (CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *this)

{
  if (*(CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> **)this == this + 4) {
    return;
  }
  o_free(*(undefined4 *)this);
  return;
}

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::AllocateHeap
// Address: 10012266   Size: 40 bytes
// Mangled: ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall ATL::CTempBuffer<unsigned short,1024,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int) */

void __thiscall
ATL::CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>::AllocateHeap
          (CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> *this,uint param_1)

{
  int iVar1;
  int extraout_EAX;
  
  iVar1 = o_malloc(param_1);
  if (iVar1 == 0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    iVar1 = extraout_EAX;
  }
  *(int *)this = iVar1;
  return;
}

