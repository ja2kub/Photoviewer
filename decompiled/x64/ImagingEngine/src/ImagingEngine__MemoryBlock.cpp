// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryBlock
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryBlock::~MemoryBlock
// Address: 1800a71f8   Size: 11 bytes
// Mangled: ??1MemoryBlock@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MemoryBlock::~MemoryBlock(void) __ptr64 */

void __thiscall ImagingEngine::MemoryBlock::~MemoryBlock(MemoryBlock *this)

{
  *(undefined ***)this = &_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryBlock::`vector_deleting_destructor'
// Address: 1800a7290   Size: 43 bytes
// Mangled: ??_EMemoryBlock@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MemoryBlock::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MemoryBlock::_vector_deleting_destructor_(MemoryBlock *this,uint param_1)

{
  *(undefined ***)this = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

