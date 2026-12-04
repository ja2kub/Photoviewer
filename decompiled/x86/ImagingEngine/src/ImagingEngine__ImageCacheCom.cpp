// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageCacheCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageCacheCom::`vector_deleting_destructor'
// Address: 100f6180   Size: 46 bytes
// Mangled: ??_EImageCacheCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageCacheCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageCacheCom::_vector_deleting_destructor_(ImageCacheCom *this,uint param_1)

{
  this->vftable = (ImageCacheCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

