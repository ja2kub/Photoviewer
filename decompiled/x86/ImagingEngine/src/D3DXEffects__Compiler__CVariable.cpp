// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CVariable::CVariable
// Address: 1011edd9   Size: 57 bytes
// Mangled: ??0CVariable@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CVariable::CVariable(void) */

CVariable * __thiscall D3DXEffects::Compiler::CVariable::CVariable(CVariable *this)

{
  *(undefined4 *)&this->field_0x10 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)(this->pad_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(CVariable **)(this->pad_0x0 + 4) = this;
  *(undefined4 *)this->pad_0x0 = 3;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CVariable::~CVariable
// Address: 1011ee18   Size: 81 bytes
// Mangled: ??1CVariable@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CVariable::~CVariable(void) */

void __thiscall D3DXEffects::Compiler::CVariable::~CVariable(CVariable *this)

{
  CVariable *pCVar1;
  
  while (pCVar1 = *(CVariable **)&this->field_0x30, pCVar1 != (CVariable *)0x0) {
    *(undefined4 *)&this->field_0x30 = *(undefined4 *)&pCVar1->field_0x30;
    *(undefined4 *)&pCVar1->field_0x30 = 0;
    ~CVariable(pCVar1);
    operator_delete__(pCVar1);
  }
  while (pCVar1 = *(CVariable **)((int)&this->field_0x30 + 4), pCVar1 != (CVariable *)0x0) {
    *(undefined4 *)((int)&this->field_0x30 + 4) = *(undefined4 *)((int)&pCVar1->field_0x30 + 4);
    *(undefined4 *)((int)&pCVar1->field_0x30 + 4) = 0;
    ~CVariable(pCVar1);
    operator_delete__(pCVar1);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

