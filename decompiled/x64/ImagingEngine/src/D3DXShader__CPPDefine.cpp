// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPDefine
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPDefine::~CPPDefine
// Address: 1800d92b0   Size: 28 bytes
// Mangled: ??1CPPDefine@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CPPDefine::~CPPDefine(void) __ptr64 */

void __thiscall D3DXShader::CPPDefine::~CPPDefine(CPPDefine *this)

{
  if ((CPPDefine *)this->field_0x18 != (CPPDefine *)0x0) {
    _scalar_deleting_destructor_((CPPDefine *)this->field_0x18,1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CPPDefine::`scalar_deleting_destructor'
// Address: 1800d94b0   Size: 38 bytes
// Mangled: ??_GCPPDefine@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CPPDefine::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader::CPPDefine::_scalar_deleting_destructor_(CPPDefine *this,uint param_1)

{
  ~CPPDefine(this);
  BasePrivate::Delete(this);
  return this;
}

