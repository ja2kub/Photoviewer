// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CHandle
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CHandle::CHandle
// Address: 1800cf5e0   Size: 26 bytes
// Mangled: ??0CHandle@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CHandle::CHandle(void) __ptr64 */

CHandle * __thiscall D3DXEffects::Compiler::CHandle::CHandle(CHandle *this)

{
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x20 = 0xffffffff;
  this->field_0x30 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CHandle::~CHandle
// Address: 1800cf850   Size: 90 bytes
// Mangled: ??1CHandle@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CHandle::~CHandle(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CHandle::~CHandle(CHandle *this)

{
  CHandle *this_00;
  uint in_EDX;
  
  if ((CHandle *)this->field_0x10 != (CHandle *)0x0) {
    _vector_deleting_destructor_((CHandle *)this->field_0x10,in_EDX);
  }
  this->field_0x10 = 0;
  while (this_00 = (CHandle *)this->field_0x18, this_00 != (CHandle *)0x0) {
    this->field_0x18 = this_00->field_0x18;
    this_00->field_0x18 = 0;
    ~CHandle(this_00);
    BasePrivate::Delete(this_00);
  }
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CHandle::`vector_deleting_destructor'
// Address: 1800cfa0c   Size: 54 bytes
// Mangled: ??_ECHandle@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CHandle::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CHandle::_vector_deleting_destructor_(CHandle *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x30;
  _vector_destructor_iterator_(this,0x38,*puVar1,~CHandle);
  BasePrivate::Delete(puVar1);
  return puVar1;
}

