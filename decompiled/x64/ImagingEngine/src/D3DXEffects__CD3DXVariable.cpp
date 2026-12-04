// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXVariable::CD3DXVariable
// Address: 1800ee7d0   Size: 64 bytes
// Mangled: ??0CD3DXVariable@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::CD3DXVariable::CD3DXVariable(void) __ptr64 */

CD3DXVariable * __thiscall D3DXEffects::CD3DXVariable::CD3DXVariable(CD3DXVariable *this)

{
  *(undefined4 *)&this->field_0x18 = 0xffffffff;
  this->field_0x38 = 0;
  this->field_0x30 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x60 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)((longlong)&this->field_0x40 + 4) = 0;
  *(undefined2 *)(this[1].pad_0x0 + 2) = 0;
  this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x40 = 1;
  this->field_0x10 = &this->field_0x40;
  *(undefined2 *)&this->field_0x20 = 3;
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXVariable::~CD3DXVariable
// Address: 1800eec40   Size: 79 bytes
// Mangled: ??1CD3DXVariable@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::CD3DXVariable::~CD3DXVariable(void) __ptr64 */

void __thiscall D3DXEffects::CD3DXVariable::~CD3DXVariable(CD3DXVariable *this)

{
  CD3DXVariable *this_00;
  undefined8 in_RDX;
  
  this_00 = (CD3DXVariable *)this->field_0x60;
  while (this_00 != (CD3DXVariable *)0x0) {
    in_RDX = 1;
    this->field_0x60 = this_00->field_0x60;
    this_00->field_0x60 = 0;
    _scalar_deleting_destructor_(this_00,1);
    this_00 = (CD3DXVariable *)this->field_0x60;
  }
  if ((CD3DXVariableShare *)this->field_0x68 != (CD3DXVariableShare *)0x0) {
    CD3DXVariableShare::_scalar_deleting_destructor_
              ((CD3DXVariableShare *)this->field_0x68,(uint)in_RDX);
  }
  this->field_0x68 = 0;
  SHandle::~SHandle((SHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::CD3DXVariable::`vector_deleting_destructor'
// Address: 1800ef254   Size: 54 bytes
// Mangled: ??_ECD3DXVariable@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::CD3DXVariable::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::CD3DXVariable::_vector_deleting_destructor_(CD3DXVariable *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x68;
  _vector_destructor_iterator_(this,0x78,*puVar1,~CD3DXVariable);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

// ==========================================================================
// D3DXEffects::CD3DXVariable::`scalar_deleting_destructor'
// Address: 1800ef404   Size: 38 bytes
// Mangled: ??_GCD3DXVariable@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::CD3DXVariable::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::CD3DXVariable::_scalar_deleting_destructor_(CD3DXVariable *this,uint param_1)

{
  ~CD3DXVariable(this);
  BasePrivate::Delete(this);
  return this;
}

