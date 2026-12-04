// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CAssignment::~CAssignment
// Address: 1800cf658   Size: 53 bytes
// Mangled: ??1CAssignment@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CAssignment::~CAssignment(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CAssignment::~CAssignment(CAssignment *this)

{
  CAssignment *this_00;
  
  this_00 = (CAssignment *)this->field_0x20;
  while (this_00 != (CAssignment *)0x0) {
    this->field_0x20 = this_00->field_0x20;
    this_00->field_0x20 = 0;
    _scalar_deleting_destructor_(this_00,1);
    this_00 = (CAssignment *)this->field_0x20;
  }
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CAssignment::`scalar_deleting_destructor'
// Address: 1800cfa4c   Size: 38 bytes
// Mangled: ??_GCAssignment@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CAssignment::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CAssignment::_scalar_deleting_destructor_(CAssignment *this,uint param_1)

{
  ~CAssignment(this);
  BasePrivate::Delete(this);
  return this;
}

