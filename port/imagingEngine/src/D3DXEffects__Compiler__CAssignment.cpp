// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CAssignment
#include "../compat.h"

// ==========================================================================
// CAssignment__dtor_CAssignment
// Address: 1011ee6f   Size: 42 bytes
// Mangled: ??1CAssignment@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CAssignment__dtor_CAssignment(void) */

void __thiscall D3DXEffects__Compiler__CAssignment__dtor_CAssignment(CAssignment *self)

{
  CAssignment *this_00;
  
  while (this_00 = *(CAssignment **)&self->field_0x18, this_00 != (CAssignment *)0x0) {
    *(undefined4 *)&self->field_0x18 = *(undefined4 *)&this_00->field_0x18;
    *(undefined4 *)&this_00->field_0x18 = 0;
    dtor_CAssignment(this_00);
    operator_delete__(this_00);
  }
  return;
}

