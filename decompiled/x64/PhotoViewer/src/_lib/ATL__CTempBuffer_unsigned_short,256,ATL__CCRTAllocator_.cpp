// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::FreeHeap
// Address: 18003aaf4   Size: 10 bytes
// Mangled: ?FreeHeap@?$CTempBuffer@G$0BAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CTempBuffer<unsigned short,256,class
   ATL::CCRTAllocator>::FreeHeap(void) __ptr64 */

void __thiscall
ATL::CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::FreeHeap
          (CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018003aaf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free(*(undefined8 *)this);
  return;
}

