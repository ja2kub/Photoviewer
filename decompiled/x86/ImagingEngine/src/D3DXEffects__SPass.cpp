// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SPass
#include "../types.h"

// ==========================================================================
// D3DXEffects::SPass::SPass
// Address: 10139df0   Size: 34 bytes
// Mangled: ??0SPass@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SPass::SPass(void) */

SPass * __thiscall D3DXEffects::SPass::SPass(SPass *this)

{
  SHandle::SHandle((SHandle *)&this->field_0x10);
  *(undefined1 *)((int)&this[1].field_0x8 + 4) = 1;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)((int)&this[2].field_0x10 + 4) = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::SPass::~SPass
// Address: 10139e20   Size: 42 bytes
// Mangled: ??1SPass@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::SPass::~SPass(void) */

void __thiscall D3DXEffects::SPass::~SPass(SPass *this)

{
  CD3DXVariable *this_00;
  
  this_00 = *(CD3DXVariable **)((int)&this[2].field_0x10 + 4);
  if (this_00 != (CD3DXVariable *)0x0) {
    CD3DXVariable::~CD3DXVariable(this_00);
    BasePrivate::Delete(this_00);
  }
  *(undefined4 *)((int)&this[2].field_0x10 + 4) = 0;
  SHandle::~SHandle((SHandle *)&this->field_0x10);
  return;
}

