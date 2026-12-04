// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CTransform
#include "../types.h"

// ==========================================================================
// D3DXShader__CTransform::GhidraQ_scalar_deleting_destructor
// Address: 18014bdf0   Size: 45 bytes
// Mangled: ??_GCTransform@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CTransform::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CTransform___scalar_deleting_destructor_(CTransform *self,uint param_1)

{
  self->vftable = (CTransform_vtbl *)&D3DXShader_CTransform___vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

