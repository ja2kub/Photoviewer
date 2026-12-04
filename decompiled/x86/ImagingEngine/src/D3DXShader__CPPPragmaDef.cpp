// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPPragmaDef
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPPragmaDef::~CPPPragmaDef
// Address: 10127ef1   Size: 26 bytes
// Mangled: ??1CPPPragmaDef@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPPPragmaDef::~CPPPragmaDef(void) */

void __thiscall D3DXShader::CPPPragmaDef::~CPPPragmaDef(CPPPragmaDef *this)

{
  CPPPragmaDef *this_00;
  
  this_00 = *(CPPPragmaDef **)&this->field_0x28;
  if (this_00 != (CPPPragmaDef *)0x0) {
    ~CPPPragmaDef(this_00);
    operator_delete__(this_00);
  }
  return;
}

