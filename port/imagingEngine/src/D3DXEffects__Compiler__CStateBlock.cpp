// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CStateBlock
#include "../compat.h"

// ==========================================================================
// CStateBlock__dtor_CStateBlock
// Address: 1011ed78   Size: 42 bytes
// Mangled: ??1CStateBlock@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CStateBlock__dtor_CStateBlock(void) */

void __thiscall D3DXEffects__Compiler__CStateBlock__dtor_CStateBlock(CStateBlock *self)

{
  CStateBlock *this_00;
  
  while (this_00 = *(CStateBlock **)&self->field_0x8, this_00 != (CStateBlock *)0x0) {
    *(undefined4 *)&self->field_0x8 = *(undefined4 *)&this_00->field_0x8;
    *(undefined4 *)&this_00->field_0x8 = 0;
    dtor_CStateBlock(this_00);
    operator_delete__(this_00);
  }
  return;
}

