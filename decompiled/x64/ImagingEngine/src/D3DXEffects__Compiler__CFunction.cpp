// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CFunction
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CFunction::~CFunction
// Address: 1800cf800   Size: 60 bytes
// Mangled: ??1CFunction@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::Compiler::CFunction::~CFunction(void) __ptr64 */

void __thiscall D3DXEffects::Compiler::CFunction::~CFunction(CFunction *this)

{
  CFunction *this_00;
  
  this_00 = (CFunction *)this->field_0x48;
  while (this_00 != (CFunction *)0x0) {
    this->field_0x48 = this_00->field_0x48;
    this_00->field_0x48 = 0;
    _scalar_deleting_destructor_(this_00,1);
    this_00 = (CFunction *)this->field_0x48;
  }
  CHandle::~CHandle((CHandle *)this);
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CFunction::`scalar_deleting_destructor'
// Address: 1800cfadc   Size: 38 bytes
// Mangled: ??_GCFunction@Compiler@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::Compiler::CFunction::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXEffects::Compiler::CFunction::_scalar_deleting_destructor_(CFunction *this,uint param_1)

{
  ~CFunction(this);
  BasePrivate::Delete(this);
  return this;
}

