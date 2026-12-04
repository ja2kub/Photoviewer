// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageCacheCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageCacheCom::GhidraQ_scalar_deleting_destructor
// Address: 1800a6710   Size: 66 bytes
// Mangled: ??_GImageCacheCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageCacheCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageCacheCom___scalar_deleting_destructor_(ImageCacheCom *self,uint param_1)

{
  self->vftable = (ImageCacheCom_vtbl *)&ImagingEngine_ImageCacheCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

