// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageReaderCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageReaderCom::`vector_deleting_destructor'
// Address: 100f5540   Size: 46 bytes
// Mangled: ??_ESystemImageReaderCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::SystemImageReaderCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SystemImageReaderCom::_vector_deleting_destructor_
          (SystemImageReaderCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &SystemImageWriterCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

