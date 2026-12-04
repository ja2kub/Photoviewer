// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SPass
#include "../types.h"

// ==========================================================================
// D3DXEffects::SPass::SPass
// Address: 1800eeb40   Size: 57 bytes
// Mangled: ??0SPass@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SPass::SPass(void) __ptr64 */

SPass * __thiscall D3DXEffects::SPass::SPass(SPass *this)

{
  *(undefined4 *)&this->field_0x30 = 0xffffffff;
  this->field_0x50 = 0;
  this->field_0x48 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  *(undefined2 *)&this->field_0x38 = 1;
  this->field_0x28 = &g_InitiallyNotDirtyTimer;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x60 = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::SPass::~SPass
// Address: 1800ef0d0   Size: 42 bytes
// Mangled: ??1SPass@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::SPass::~SPass(void) __ptr64 */

void __thiscall D3DXEffects::SPass::~SPass(SPass *this)

{
  uint in_EDX;
  
  if ((CD3DXVariable *)this->field_0x60 != (CD3DXVariable *)0x0) {
    CD3DXVariable::_scalar_deleting_destructor_((CD3DXVariable *)this->field_0x60,in_EDX);
  }
  this->field_0x60 = 0;
  SHandle::~SHandle((SHandle *)&this->field_0x18);
  return;
}

// ==========================================================================
// D3DXEffects::SPass::`vector_deleting_destructor'
// Address: 1800ef314   Size: 54 bytes
// Mangled: ??_ESPass@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::SPass::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXEffects::SPass::_vector_deleting_destructor_(SPass *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x60;
  _vector_destructor_iterator_(this,0x68,*puVar1,~SPass);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

