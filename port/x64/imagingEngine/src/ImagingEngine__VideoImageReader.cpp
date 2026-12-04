// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VideoImageReader
#include "../types.h"

// ==========================================================================
// ImagingEngine__VideoImageReader::GhidraQ_vector_deleting_destructor
// Address: 1800a5d10   Size: 66 bytes
// Mangled: ??_EVideoImageReader@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__VideoImageReader::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__VideoImageReader___vector_deleting_destructor_(VideoImageReader *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  ImageAccessor__dtor_ImageAccessor((ImageAccessor *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

