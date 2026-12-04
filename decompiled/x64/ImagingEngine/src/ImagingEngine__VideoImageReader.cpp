// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoImageReader
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoImageReader::`vector_deleting_destructor'
// Address: 1800a5d10   Size: 66 bytes
// Mangled: ??_EVideoImageReader@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::VideoImageReader::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::VideoImageReader::_vector_deleting_destructor_(VideoImageReader *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  ImageAccessor::~ImageAccessor((ImageAccessor *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

