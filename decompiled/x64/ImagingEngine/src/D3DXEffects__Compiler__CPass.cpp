// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CPass
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CPass::~CPass
// Address: 1800cf8b4   Size: 75 bytes
// Mangled: ??1CPass@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CPass::~CPass(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CPass::~CPass(CPass *this)

{
  CPass *this_00;
  uint in_EDX;
  
  if ((CVariable *)this->field_0x48 != (CVariable *)0x0) {
    CVariable::_scalar_deleting_destructor_((CVariable *)this->field_0x48,in_EDX);
  }
  this->field_0x48 = 0;
  while (this_00 = (CPass *)this->field_0x50, this_00 != (CPass *)0x0) {
    this->field_0x50 = this_00->field_0x50;
    this_00->field_0x50 = 0;
    _scalar_deleting_destructor_(this_00,1);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CPass::`scalar_deleting_destructor'
// Address: 1800cfb0c   Size: 38 bytes
// Mangled: ??_GCPass@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CPass::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CPass::_scalar_deleting_destructor_(CPass *this,uint param_1)

{
  ~CPass(this);
  BasePrivate::Delete(this);
  return this;
}

