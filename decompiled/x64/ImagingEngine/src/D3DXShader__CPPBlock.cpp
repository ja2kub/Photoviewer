// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPBlock
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPBlock::~CPPBlock
// Address: 1800d9268   Size: 28 bytes
// Mangled: ??1CPPBlock@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CPPBlock::~CPPBlock(void) __ptr64 */

void __thiscall D3DXShader::CPPBlock::~CPPBlock(CPPBlock *this)

{
  if ((CPPBlock *)this->field_0x8 != (CPPBlock *)0x0) {
    _scalar_deleting_destructor_((CPPBlock *)this->field_0x8,1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CPPBlock::`scalar_deleting_destructor'
// Address: 1800d9450   Size: 38 bytes
// Mangled: ??_GCPPBlock@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CPPBlock::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader::CPPBlock::_scalar_deleting_destructor_(CPPBlock *this,uint param_1)

{
  ~CPPBlock(this);
  BasePrivate::Delete(this);
  return this;
}

