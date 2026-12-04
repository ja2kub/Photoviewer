// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPPragmaDef
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPPragmaDef::~CPPPragmaDef
// Address: 1800d9348   Size: 28 bytes
// Mangled: ??1CPPPragmaDef@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CPPPragmaDef::~CPPPragmaDef(void) __ptr64 */

void __thiscall D3DXShader::CPPPragmaDef::~CPPPragmaDef(CPPPragmaDef *this)

{
  if ((CPPPragmaDef *)this->field_0x30 != (CPPPragmaDef *)0x0) {
    _scalar_deleting_destructor_((CPPPragmaDef *)this->field_0x30,1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CPPPragmaDef::`scalar_deleting_destructor'
// Address: 1800d9510   Size: 38 bytes
// Mangled: ??_GCPPPragmaDef@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CPPPragmaDef::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader::CPPPragmaDef::_scalar_deleting_destructor_(CPPPragmaDef *this,uint param_1)

{
  ~CPPPragmaDef(this);
  BasePrivate::Delete(this);
  return this;
}

