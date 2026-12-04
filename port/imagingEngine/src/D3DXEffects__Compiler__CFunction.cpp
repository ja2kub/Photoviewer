// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CFunction
#include "../compat.h"

// ==========================================================================
// CFunction__dtor_CFunction
// Address: 1011ed42   Size: 48 bytes
// Mangled: ??1CFunction@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CFunction__dtor_CFunction(void) */

void __thiscall D3DXEffects__Compiler__CFunction__dtor_CFunction(CFunction *self)

{
  CFunction *this_00;
  
  while (this_00 = *(CFunction **)&self->field_0x28, this_00 != (CFunction *)0x0) {
    *(undefined4 *)&self->field_0x28 = *(undefined4 *)&this_00->field_0x28;
    *(undefined4 *)&this_00->field_0x28 = 0;
    dtor_CFunction(this_00);
    operator_delete__(this_00);
  }
  CHandle__dtor_CHandle((CHandle *)self);
  return;
}

