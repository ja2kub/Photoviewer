// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CStateBlock
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CStateBlock::~CStateBlock
// Address: 1011ed78   Size: 42 bytes
// Mangled: ??1CStateBlock@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CStateBlock::~CStateBlock(void) */

void __thiscall D3DXEffects::Compiler::CStateBlock::~CStateBlock(CStateBlock *this)

{
  CStateBlock *this_00;
  
  while (this_00 = *(CStateBlock **)&this->field_0x8, this_00 != (CStateBlock *)0x0) {
    *(undefined4 *)&this->field_0x8 = *(undefined4 *)&this_00->field_0x8;
    *(undefined4 *)&this_00->field_0x8 = 0;
    ~CStateBlock(this_00);
    operator_delete__(this_00);
  }
  return;
}

