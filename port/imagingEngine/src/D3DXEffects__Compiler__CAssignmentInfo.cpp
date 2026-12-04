// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CAssignmentInfo
#include "../compat.h"

// ==========================================================================
// CAssignmentInfo__dtor_CAssignmentInfo
// Address: 1011eda8   Size: 43 bytes
// Mangled: ??1CAssignmentInfo@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CAssignmentInfo__dtor_CAssignmentInfo(void) */

void __thiscall D3DXEffects__Compiler__CAssignmentInfo__dtor_CAssignmentInfo(CAssignmentInfo *self)

{
  CAssignmentInfo *this_00;
  
  while (this_00 = *(CAssignmentInfo **)&self->field_0x28, this_00 != (CAssignmentInfo *)0x0) {
    *(undefined4 *)&self->field_0x28 = *(undefined4 *)&this_00->field_0x28;
    *(undefined4 *)&this_00->field_0x28 = 0;
    dtor_CAssignmentInfo(this_00);
    BasePrivate__Delete(this_00);
  }
  return;
}

