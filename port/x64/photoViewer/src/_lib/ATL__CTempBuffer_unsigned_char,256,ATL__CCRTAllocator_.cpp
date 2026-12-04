// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CTempBuffer<unsigned_char,256,ATL__CCRTAllocator>
#include "../../types.h"

// ==========================================================================
// ATL__CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__~CTempBuffer<unsigned_char,256,ATL__CCRTAllocator>
// Address: 180038a74   Size: 23 bytes
// Mangled: ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CTempBuffer<unsigned char,256,class
   ATL__CCRTAllocator>::CTempBuffer__unsigned_char_256_class_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_class_ATL_CCRTAllocator(void) __ptr64 */

void __thiscall
ATL__CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__dtor_CTempBuffer__unsigned_char_256_ATL_CCRTAllocator
          (CTempBuffer__unsigned_char_256_ATL_CCRTAllocator *self)

{
  if ((undefined8 *)*(undefined1 **)self->pad_0x0 != &self->field_0x8) {
    CTempBuffer__unsigned_short_256_ATL_CCRTAllocator__FreeHeap
              ((CTempBuffer__unsigned_short_256_ATL_CCRTAllocator *)self);
  }
  return;
}

// ==========================================================================
// ATL__CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__AllocateHeap
// Address: 1800398e4   Size: 56 bytes
// Mangled: ?AllocateHeap@?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z
// ==========================================================================
/* private: void __cdecl ATL__CTempBuffer<unsigned char,256,class
   ATL__CCRTAllocator>::AllocateHeap(unsigned __int64) __ptr64 */

void __thiscall
ATL__CTempBuffer__unsigned_char_256_ATL_CCRTAllocator__AllocateHeap
          (CTempBuffer__unsigned_char_256_ATL_CCRTAllocator *self,__uint64 param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = _o_malloc(param_1);
  if (lVar2 == 0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  *(longlong *)self->pad_0x0 = lVar2;
  return;
}

