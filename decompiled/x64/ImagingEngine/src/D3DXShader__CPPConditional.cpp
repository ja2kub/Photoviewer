// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPConditional
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPConditional::~CPPConditional
// Address: 1800d928c   Size: 28 bytes
// Mangled: ??1CPPConditional@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CPPConditional::~CPPConditional(void) __ptr64 */

void __thiscall D3DXShader::CPPConditional::~CPPConditional(CPPConditional *this)

{
  if ((CPPConditional *)this->field_0x10 != (CPPConditional *)0x0) {
    _scalar_deleting_destructor_((CPPConditional *)this->field_0x10,1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CPPConditional::`scalar_deleting_destructor'
// Address: 1800d9480   Size: 38 bytes
// Mangled: ??_GCPPConditional@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CPPConditional::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader::CPPConditional::_scalar_deleting_destructor_(CPPConditional *this,uint param_1)

{
  ~CPPConditional(this);
  BasePrivate::Delete(this);
  return this;
}

