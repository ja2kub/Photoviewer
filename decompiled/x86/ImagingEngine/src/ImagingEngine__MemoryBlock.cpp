// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryBlock
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryBlock::~MemoryBlock
// Address: 100f6c20   Size: 7 bytes
// Mangled: ??1MemoryBlock@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::MemoryBlock::~MemoryBlock(void) */

void __thiscall ImagingEngine::MemoryBlock::~MemoryBlock(MemoryBlock *this)

{
  *(undefined ***)this = &_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryBlock::`vector_deleting_destructor'
// Address: 100f6c30   Size: 38 bytes
// Mangled: ??_EMemoryBlock@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MemoryBlock::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MemoryBlock::_vector_deleting_destructor_(MemoryBlock *this,uint param_1)

{
  *(undefined ***)this = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

