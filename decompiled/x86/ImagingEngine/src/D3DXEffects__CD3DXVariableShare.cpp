// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXVariableShare
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXVariableShare::~CD3DXVariableShare
// Address: 1011daf8   Size: 39 bytes
// Mangled: ??1CD3DXVariableShare@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CD3DXVariableShare::~CD3DXVariableShare(void) */

void __thiscall D3DXEffects::CD3DXVariableShare::~CD3DXVariableShare(CD3DXVariableShare *this)

{
  undefined4 uVar1;
  
  BasePrivate::Delete(*(void **)&this->field_0x8);
  uVar1 = *(undefined4 *)((int)&this->field_0x8 + 4);
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)(*(int *)&this->field_0x10 + 0xc) = uVar1;
  *(undefined4 *)(*(int *)((int)&this->field_0x8 + 4) + 0x10) = *(undefined4 *)&this->field_0x10;
  return;
}

