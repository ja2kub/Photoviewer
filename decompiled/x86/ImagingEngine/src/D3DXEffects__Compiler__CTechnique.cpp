// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CTechnique
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CTechnique::~CTechnique
// Address: 1011ec86   Size: 101 bytes
// Mangled: ??1CTechnique@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CTechnique::~CTechnique(void) */

void __thiscall D3DXEffects::Compiler::CTechnique::~CTechnique(CTechnique *this)

{
  CVariable *this_00;
  CPass *this_01;
  CTechnique *this_02;
  
  this_00 = *(CVariable **)&this->field_0x30;
  if (this_00 != (CVariable *)0x0) {
    CVariable::~CVariable(this_00);
    BasePrivate::Delete(this_00);
  }
  *(undefined4 *)&this->field_0x30 = 0;
  this_01 = *(CPass **)(this->pad_0x0 + 0x2c);
  if (this_01 != (CPass *)0x0) {
    CPass::~CPass(this_01);
    BasePrivate::Delete(this_01);
  }
  *(undefined4 *)(this->pad_0x0 + 0x2c) = 0;
  while (this_02 = *(CTechnique **)((int)&this->field_0x30 + 4), this_02 != (CTechnique *)0x0) {
    *(undefined4 *)((int)&this->field_0x30 + 4) = *(undefined4 *)((int)&this_02->field_0x30 + 4);
    *(undefined4 *)((int)&this_02->field_0x30 + 4) = 0;
    ~CTechnique(this_02);
    BasePrivate::Delete(this_02);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

