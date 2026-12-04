// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MemoryBlock
#include "../compat.h"

// ==========================================================================
// ImagingEngine__MemoryBlock__dtor_MemoryBlock
// Address: 100f6c20   Size: 7 bytes
// Mangled: ??1MemoryBlock@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__MemoryBlock__dtor_MemoryBlock(void) */

void __thiscall ImagingEngine__MemoryBlock__dtor_MemoryBlock(MemoryBlock *self)

{
  *(undefined ***)self = &_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryBlock__GhidraQ_vector_deleting_destructor
// Address: 100f6c30   Size: 38 bytes
// Mangled: ??_EMemoryBlock@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MemoryBlock__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MemoryBlock___vector_deleting_destructor_(MemoryBlock *self,uint param_1)

{
  *(undefined ***)self = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

