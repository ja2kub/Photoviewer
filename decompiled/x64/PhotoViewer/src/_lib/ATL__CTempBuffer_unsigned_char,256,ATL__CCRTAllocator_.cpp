// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>
// Address: 180038a74   Size: 23 bytes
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
    CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>::FreeHeap
              ((CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> *)this);
  }
  return;
}

// ==========================================================================
// ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::AllocateHeap
// Address: 1800398e4   Size: 56 bytes
// Mangled: ?AllocateHeap@?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z
// ==========================================================================
/* private: void __cdecl ATL::CTempBuffer<unsigned char,256,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned __int64) __ptr64 */

void __thiscall
ATL::CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>::AllocateHeap
          (CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> *this,__uint64 param_1)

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
  *(longlong *)this->pad_0x0 = lVar2;
  return;
}

