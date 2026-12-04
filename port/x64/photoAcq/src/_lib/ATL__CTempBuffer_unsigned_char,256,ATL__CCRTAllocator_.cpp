// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CTempBuffer<unsigned_char,256,ATL__CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL__CTempBuffer<unsigned_char,256,ATL__CCRTAllocator>::~CTempBuffer<unsigned_char,256,ATL__CCRTAllocator>
// Address: 18000316c   Size: 23 bytes
// Mangled: ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CTempBuffer<unsigned char,256,class
   ATL__CCRTAllocator>::CTempBuffer__unsignedchar_256_classATL_CCRTAllocator__dtor_CTempBuffer__unsignedchar_256_classATL_CCRTAllocator(void) __ptr64 */

void __thiscall
ATL__CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator
          (CTempBuffer__unsigned_char_256_ATL_CCRTAllocator *self)

{
  if ((undefined8 *)*(undefined1 **)self->pad_0x0 != &self->field_0x8) {
    FreeHeap(self);
  }
  return;
}

