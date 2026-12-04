// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryMappedFilePointer
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::`vector_deleting_destructor'
// Address: 100b6060   Size: 58 bytes
// Mangled: ??_EMemoryMappedFilePointer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MemoryMappedFilePointer::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MemoryMappedFilePointer::_vector_deleting_destructor_
          (MemoryMappedFilePointer *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(LPCVOID *)&this->field_0x8 != (LPCVOID)0x0) {
    UnmapViewOfFile(*(LPCVOID *)&this->field_0x8);
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer
// Address: 100b60a0   Size: 143 bytes
// Mangled: ?IsInvalidPointer@MemoryMappedFilePointer@ImagingEngine@@IAE_NPBXI@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer(void const
   *,unsigned int) */

bool __thiscall
ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer
          (MemoryMappedFilePointer *this,void *param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    return false;
  }
  *(undefined1 *)param_1 = *(undefined1 *)param_1;
  return false;
}

