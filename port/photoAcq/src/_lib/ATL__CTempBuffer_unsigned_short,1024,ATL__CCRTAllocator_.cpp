// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator
#include "../../compat.h"

// ==========================================================================
// ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__FreeHeap
// Address: 10012244   Size: 10 bytes
// Mangled: ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL__CTempBuffer<unsigned short,1024,class
   ATL__CCRTAllocator>FreeHeap(void) */

void __thiscall
ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__FreeHeap
          (CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *self)

{
  o_free(*(undefined4 *)self);
  return;
}

// ==========================================================================
// ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__dtor_CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator
// Address: 10012254   Size: 12 bytes
// Mangled: ??1?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CTempBuffer<unsigned short,1024,class
   ATL__CCRTAllocator>dtor_CTempBuffer<unsigned short,1024,class ATL__CCRTAllocator>(void) */

void __thiscall__ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__dtor_CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator(CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *self)

{
  if (*(CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator **)self == self + 4) {
    return;
  }
  o_free(*(undefined4 *)self);
  return;
}

// ==========================================================================
// ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__AllocateHeap
// Address: 10012266   Size: 40 bytes
// Mangled: ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall ATL__CTempBuffer<unsigned short,1024,class
   ATL__CCRTAllocator>AllocateHeap(unsigned int) */

void __thiscall
ATL__CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator__AllocateHeap
          (CTempBuffer_unsigned_short_1024_ATL_CCRTAllocator *self,uint param_1)

{
  int iVar1;
  int extraout_EAX;
  
  iVar1 = o_malloc(param_1);
  if (iVar1 == 0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    iVar1 = extraout_EAX;
  }
  *(int *)self = iVar1;
  return;
}

