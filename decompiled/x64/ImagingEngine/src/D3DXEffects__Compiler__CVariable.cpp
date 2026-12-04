// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CVariable::CVariable
// Address: 1800cf604   Size: 74 bytes
// Mangled: ??0CVariable@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CVariable::CVariable(void) __ptr64 */

CVariable * __thiscall D3DXEffects::Compiler::CVariable::CVariable(CVariable *this)

{
  *(undefined4 *)&this->field_0x20 = 0xffffffff;
  this->field_0x30 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x50 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x8 = this;
  *(undefined4 *)this->pad_0x0 = 3;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CVariable::~CVariable
// Address: 1800cf9a8   Size: 94 bytes
// Mangled: ??1CVariable@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CVariable::~CVariable(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CVariable::~CVariable(CVariable *this)

{
  CVariable *pCVar1;
  
  pCVar1 = (CVariable *)this->field_0x58;
  while (pCVar1 != (CVariable *)0x0) {
    this->field_0x58 = pCVar1->field_0x58;
    pCVar1->field_0x58 = 0;
    _scalar_deleting_destructor_(pCVar1,1);
    pCVar1 = (CVariable *)this->field_0x58;
  }
  while (pCVar1 = (CVariable *)this->field_0x60, pCVar1 != (CVariable *)0x0) {
    this->field_0x60 = pCVar1->field_0x60;
    pCVar1->field_0x60 = 0;
    _scalar_deleting_destructor_(pCVar1,1);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CVariable::`scalar_deleting_destructor'
// Address: 1800cfb9c   Size: 38 bytes
// Mangled: ??_GCVariable@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CVariable::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CVariable::_scalar_deleting_destructor_(CVariable *this,uint param_1)

{
  ~CVariable(this);
  BasePrivate::Delete(this);
  return this;
}

