// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CStateBlock
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CStateBlock::~CStateBlock
// Address: 1800cf908   Size: 53 bytes
// Mangled: ??1CStateBlock@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CStateBlock::~CStateBlock(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CStateBlock::~CStateBlock(CStateBlock *this)

{
  CStateBlock *this_00;
  
  this_00 = (CStateBlock *)this->field_0x10;
  while (this_00 != (CStateBlock *)0x0) {
    this->field_0x10 = this_00->field_0x10;
    this_00->field_0x10 = 0;
    _scalar_deleting_destructor_(this_00,1);
    this_00 = (CStateBlock *)this->field_0x10;
  }
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CStateBlock::`scalar_deleting_destructor'
// Address: 1800cfb3c   Size: 38 bytes
// Mangled: ??_GCStateBlock@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CStateBlock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CStateBlock::_scalar_deleting_destructor_(CStateBlock *this,uint param_1)

{
  ~CStateBlock(this);
  BasePrivate::Delete(this);
  return this;
}

