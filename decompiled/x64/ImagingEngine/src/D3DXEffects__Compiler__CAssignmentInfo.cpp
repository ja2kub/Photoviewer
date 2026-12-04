// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CAssignmentInfo
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo
// Address: 1800cf694   Size: 48 bytes
// Mangled: ??1CAssignmentInfo@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CAssignmentInfo::~CAssignmentInfo(CAssignmentInfo *this)

{
  CAssignmentInfo *this_00;
  uint in_EDX;
  
  this_00 = (CAssignmentInfo *)this->field_0x30;
  while (this_00 != (CAssignmentInfo *)0x0) {
    this->field_0x30 = this_00->field_0x30;
    this_00->field_0x30 = 0;
    _scalar_deleting_destructor_(this_00,in_EDX);
    this_00 = (CAssignmentInfo *)this->field_0x30;
  }
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CAssignmentInfo::`scalar_deleting_destructor'
// Address: 1800cfa7c   Size: 38 bytes
// Mangled: ??_GCAssignmentInfo@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CAssignmentInfo::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CAssignmentInfo::_scalar_deleting_destructor_
          (CAssignmentInfo *this,uint param_1)

{
  ~CAssignmentInfo(this);
  BasePrivate::Delete(this);
  return this;
}

