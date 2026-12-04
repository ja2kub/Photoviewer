// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CAssignmentInfo
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo
// Address: 1011eda8   Size: 43 bytes
// Mangled: ??1CAssignmentInfo@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo(void) */

void __thiscall D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo(CAssignmentInfo *this)

{
  CAssignmentInfo *this_00;
  
  while (this_00 = *(CAssignmentInfo **)&this->field_0x28, this_00 != (CAssignmentInfo *)0x0) {
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)&this_00->field_0x28;
    *(undefined4 *)&this_00->field_0x28 = 0;
    ~CAssignmentInfo(this_00);
    BasePrivate::Delete(this_00);
  }
  return;
}

