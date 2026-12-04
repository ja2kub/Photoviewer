// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CTempBuffer_unsigned_short_256_ATL_CCRTAllocator
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000e835   Size: 12 bytes
// Mangled: ??1?$CTempBuffer@G$0BAA@VCCRTAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CTempBuffer<unsigned short,256,class
   GhidraMethod_dtor_CTempBuffer(void) */

void __thiscall
ATL__CTempBuffer_unsigned_short_256_ATL_CCRTAllocator__dtor_CTempBuffer_unsigned_short_256_ATL_CCRTAllocator(CTempBuffer_unsigned_short_256_ATL_CCRTAllocator *self)

{
  if (*(CTempBuffer_unsigned_short_256_ATL_CCRTAllocator **)self == self + 4) {
    return;
  }
  o_free(*(undefined4 *)self);
  return;
}


