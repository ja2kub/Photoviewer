// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CTechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CTechnique::~CTechnique
// Address: 1800cf944   Size: 94 bytes
// Mangled: ??1CTechnique@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CTechnique::~CTechnique(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CTechnique::~CTechnique(CTechnique *this)

{
  CTechnique *this_00;
  uint in_EDX;
  
  if ((CVariable *)this->field_0x50 != (CVariable *)0x0) {
    CVariable::_scalar_deleting_destructor_((CVariable *)this->field_0x50,in_EDX);
  }
  this->field_0x50 = 0;
  if ((CPass *)this->field_0x48 != (CPass *)0x0) {
    CPass::_scalar_deleting_destructor_((CPass *)this->field_0x48,in_EDX);
  }
  this->field_0x48 = 0;
  while (this_00 = (CTechnique *)this->field_0x58, this_00 != (CTechnique *)0x0) {
    this->field_0x58 = this_00->field_0x58;
    this_00->field_0x58 = 0;
    _scalar_deleting_destructor_(this_00,1);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CTechnique::`scalar_deleting_destructor'
// Address: 1800cfb6c   Size: 38 bytes
// Mangled: ??_GCTechnique@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CTechnique::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CTechnique::_scalar_deleting_destructor_(CTechnique *this,uint param_1)

{
  ~CTechnique(this);
  BasePrivate::Delete(this);
  return this;
}

