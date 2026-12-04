// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CTransform
#include "../types.h"

// ==========================================================================
// D3DXShader::CTransform::`scalar_deleting_destructor'
// Address: 18014bdf0   Size: 45 bytes
// Mangled: ??_GCTransform@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader::CTransform::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader::CTransform::_scalar_deleting_destructor_(CTransform *this,uint param_1)

{
  this->vftable = (CTransform_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

