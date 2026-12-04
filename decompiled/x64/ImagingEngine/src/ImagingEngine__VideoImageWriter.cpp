// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoImageWriter
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoImageWriter::Create
// Address: 1800a5ee4   Size: 136 bytes
// Mangled: ?Create@VideoImageWriter@ImagingEngine@@KAXPEAVImageBuffer@2@PEAPEAV12@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::VideoImageWriter::Create(class
   ImagingEngine::ImageBuffer * __ptr64,class ImagingEngine::VideoImageWriter * __ptr64 * __ptr64)
    */

void __cdecl
ImagingEngine::VideoImageWriter::Create(ImageBuffer *param_1,VideoImageWriter **param_2)

{
  RefCountBase *this;
  int *piVar1;
  
  this = BasePrivate::New(0x18,true);
  if (this == (RefCountBase *)0x0) {
    this = (RefCountBase *)0x0;
    piVar1 = (int *)0x8;
  }
  else {
    *(undefined8 *)this[1].pad_0x0 = 0;
    piVar1 = (int *)&this->field_0x8;
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined ***)this->pad_0x0 = &VideoImageReader::_vftable_;
    *piVar1 = *piVar1 + 1;
  }
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)(this + 1),(Shader *)param_1);
  *param_2 = (VideoImageWriter *)this;
  if (this != (RefCountBase *)0x0) {
    *piVar1 = *piVar1 + 1;
    Base::RefCountBase::BaseRelease(this);
  }
  return;
}

