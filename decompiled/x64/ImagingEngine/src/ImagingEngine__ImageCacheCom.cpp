// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageCacheCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageCacheCom::`scalar_deleting_destructor'
// Address: 1800a6710   Size: 66 bytes
// Mangled: ??_GImageCacheCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageCacheCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageCacheCom::_scalar_deleting_destructor_(ImageCacheCom *this,uint param_1)

{
  this->vftable = (ImageCacheCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

