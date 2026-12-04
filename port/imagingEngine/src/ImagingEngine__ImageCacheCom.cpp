// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageCacheCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImageCacheCom__GhidraQ_vector_deleting_destructor
// Address: 100f6180   Size: 46 bytes
// Mangled: ??_EImageCacheCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageCacheCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageCacheCom___vector_deleting_destructor_(ImageCacheCom *self,uint param_1)

{
  self->vftable = (ImageCacheCom_vtbl *)&_vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

