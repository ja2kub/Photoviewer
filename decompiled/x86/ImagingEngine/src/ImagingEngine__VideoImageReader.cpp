// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoImageReader
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoImageReader::`vector_deleting_destructor'
// Address: 100f5460   Size: 46 bytes
// Mangled: ??_EVideoImageReader@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::VideoImageReader::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::VideoImageReader::_vector_deleting_destructor_(VideoImageReader *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  ImageAccessor::~ImageAccessor((ImageAccessor *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

