// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CAssignment::~CAssignment
// Address: 1011ee6f   Size: 42 bytes
// Mangled: ??1CAssignment@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CAssignment::~CAssignment(void) */

void __thiscall D3DXEffects::Compiler::CAssignment::~CAssignment(CAssignment *this)

{
  CAssignment *this_00;
  
  while (this_00 = *(CAssignment **)&this->field_0x18, this_00 != (CAssignment *)0x0) {
    *(undefined4 *)&this->field_0x18 = *(undefined4 *)&this_00->field_0x18;
    *(undefined4 *)&this_00->field_0x18 = 0;
    ~CAssignment(this_00);
    operator_delete__(this_00);
  }
  return;
}

