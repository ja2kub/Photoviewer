// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemImageReaderCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SystemImageReaderCom__GhidraQ_vector_deleting_destructor
// Address: 100f5540   Size: 46 bytes
// Mangled: ??_ESystemImageReaderCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SystemImageReaderCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemImageReaderCom___vector_deleting_destructor_
          (SystemImageReaderCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &SystemImageWriterCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

