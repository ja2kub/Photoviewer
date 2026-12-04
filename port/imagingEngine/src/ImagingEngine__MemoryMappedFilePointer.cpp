// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MemoryMappedFilePointer
#include "../compat.h"

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer__GhidraQ_vector_deleting_destructor
// Address: 100b6060   Size: 58 bytes
// Mangled: ??_EMemoryMappedFilePointer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MemoryMappedFilePointer__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MemoryMappedFilePointer___vector_deleting_destructor_
          (MemoryMappedFilePointer *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(LPCVOID *)&self->field_0x8 != (LPCVOID)0x0) {
    UnmapViewOfFile(*(LPCVOID *)&self->field_0x8);
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// MemoryMappedFilePointer__IsInvalidPointer
// Address: 100b60a0   Size: 143 bytes
// Mangled: ?IsInvalidPointer@MemoryMappedFilePointer@ImagingEngine@@IAE_NPBXI@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine_MemoryMappedFilePointer_IsInvalidPointer(void const
   *,unsigned int) */

bool __thiscall
ImagingEngine_MemoryMappedFilePointer_IsInvalidPointer
          (MemoryMappedFilePointer *self,void *param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    return false;
  }
  *(undefined1 *)param_1 = *(undefined1 *)param_1;
  return false;
}

