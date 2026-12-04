// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CFunction
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CFunction::~CFunction
// Address: 1011ed42   Size: 48 bytes
// Mangled: ??1CFunction@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CFunction::~CFunction(void) */

void __thiscall D3DXEffects::Compiler::CFunction::~CFunction(CFunction *this)

{
  CFunction *this_00;
  
  while (this_00 = *(CFunction **)&this->field_0x28, this_00 != (CFunction *)0x0) {
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)&this_00->field_0x28;
    *(undefined4 *)&this_00->field_0x28 = 0;
    ~CFunction(this_00);
    operator_delete__(this_00);
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

