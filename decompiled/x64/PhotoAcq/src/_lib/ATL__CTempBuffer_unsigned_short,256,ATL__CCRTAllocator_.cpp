// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::AllocateHeap
// Address: 180003af0   Size: 56 bytes
// Mangled: ?AllocateHeap@?$CTempBuffer@G$0BAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z
// ==========================================================================
/* private: void __cdecl ATL::CTempBuffer<unsigned short,256,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned __int64) __ptr64 */

void __thiscall
ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::AllocateHeap
          (CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *this,__uint64 param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = _o_malloc(param_1);
  if (lVar2 == 0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(longlong *)this = lVar2;
  return;
}

