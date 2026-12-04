// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CPass
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CPass::~CPass
// Address: 1011ecf1   Size: 75 bytes
// Mangled: ??1CPass@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CPass::~CPass(void) */

void __thiscall D3DXEffects::Compiler::CPass::~CPass(CPass *this)

{
  CVariable *this_00;
  CPass *this_01;
  
  this_00 = *(CVariable **)&this->field_0x28;
  if (this_00 != (CVariable *)0x0) {
    CVariable::~CVariable(this_00);
    BasePrivate::Delete(this_00);
  }
  *(undefined4 *)&this->field_0x28 = 0;
  while (this_01 = *(CPass **)((int)&this->field_0x28 + 4), this_01 != (CPass *)0x0) {
    *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)((int)&this_01->field_0x28 + 4);
    *(undefined4 *)((int)&this_01->field_0x28 + 4) = 0;
    ~CPass(this_01);
    BasePrivate::Delete(this_01);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

