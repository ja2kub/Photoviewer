// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>
// Address: 18000316c   Size: 23 bytes
// Mangled: ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CTempBuffer<unsigned char,256,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,class ATL::CCRTAllocator>(void) __ptr64 */

void __thiscall
ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::
~CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>
          (CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> *this)

{
  if ((undefined8 *)*(undefined1 **)this->pad_0x0 != &this->field_0x8) {
    FreeHeap(this);
  }
  return;
}

// ==========================================================================
// ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::FreeHeap
// Address: 18000447c   Size: 10 bytes
// Mangled: ?FreeHeap@?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CTempBuffer<unsigned char,256,class
   ATL::CCRTAllocator>::FreeHeap(void) __ptr64 */

void __thiscall
ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::FreeHeap
          (CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018000447f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free(*(undefined8 *)this->pad_0x0);
  return;
}

