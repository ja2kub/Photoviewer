// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MemoryBlock
#include "../types.h"

// ==========================================================================
// ImagingEngine__MemoryBlock__dtor_MemoryBlock
// Address: 1800a71f8   Size: 11 bytes
// Mangled: ??1MemoryBlock@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MemoryBlock__dtor_MemoryBlock(void) __ptr64 */

void __thiscall ImagingEngine__MemoryBlock__dtor_MemoryBlock(MemoryBlock *self)

{
  *(undefined ***)self = &ImagingEngine_MemoryBlock___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryBlock::GhidraQ_vector_deleting_destructor
// Address: 1800a7290   Size: 43 bytes
// Mangled: ??_EMemoryBlock@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MemoryBlock::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MemoryBlock___vector_deleting_destructor_(MemoryBlock *self,uint param_1)

{
  *(undefined ***)self = &ImagingEngine_MemoryBlock___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

