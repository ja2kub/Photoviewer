// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoImageReader
#include "../compat.h"

// ==========================================================================
// ImagingEngine__VideoImageReader__GhidraQ_vector_deleting_destructor
// Address: 100f5460   Size: 46 bytes
// Mangled: ??_EVideoImageReader@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__VideoImageReader__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__VideoImageReader___vector_deleting_destructor_(VideoImageReader *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  ImageAccessor__dtor_ImageAccessor((ImageAccessor *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

