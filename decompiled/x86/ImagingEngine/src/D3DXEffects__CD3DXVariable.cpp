// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXVariable
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXVariable::CD3DXVariable
// Address: 1013a050   Size: 50 bytes
// Mangled: ??0CD3DXVariable@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXVariable::CD3DXVariable(void) */

CD3DXVariable * __thiscall D3DXEffects::CD3DXVariable::CD3DXVariable(CD3DXVariable *this)

{
  SHandle::SHandle((SHandle *)this);
  this->pad_0x10[4] = 3;
  *(undefined2 *)((int)&this->field_0x48 + 6) = 0;
  *(undefined4 *)(this->pad_0x38 + 0xc) = 0;
  *(undefined1 **)&this->field_0x8 = this->pad_0x10 + 0x1c;
  *(undefined4 *)(this->pad_0x10 + 0x1c) = 1;
  *(undefined4 *)(this->pad_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXVariable::~CD3DXVariable
// Address: 1013a090   Size: 74 bytes
// Mangled: ??1CD3DXVariable@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXVariable::~CD3DXVariable(void) */

void __thiscall D3DXEffects::CD3DXVariable::~CD3DXVariable(CD3DXVariable *this)

{
  CD3DXVariable *this_00;
  CD3DXVariableShare *this_01;
  
  while (this_00 = *(CD3DXVariable **)(this->pad_0x38 + 0xc), this_00 != (CD3DXVariable *)0x0) {
    *(undefined4 *)(this->pad_0x38 + 0xc) = *(undefined4 *)(this_00->pad_0x38 + 0xc);
    *(undefined4 *)(this_00->pad_0x38 + 0xc) = 0;
    ~CD3DXVariable(this_00);
    operator_delete__(this_00);
  }
  this_01 = *(CD3DXVariableShare **)&this->field_0x48;
  if (this_01 != (CD3DXVariableShare *)0x0) {
    CD3DXVariableShare::~CD3DXVariableShare(this_01);
    BasePrivate::Delete(this_01);
  }
  *(undefined4 *)&this->field_0x48 = 0;
  SHandle::~SHandle((SHandle *)this);
  return;
}

