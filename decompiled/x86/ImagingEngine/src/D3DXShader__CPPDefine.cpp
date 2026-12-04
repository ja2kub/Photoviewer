// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPDefine
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPDefine::~CPPDefine
// Address: 10127c78   Size: 26 bytes
// Mangled: ??1CPPDefine@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPPDefine::~CPPDefine(void) */

void __thiscall D3DXShader::CPPDefine::~CPPDefine(CPPDefine *this)

{
  CPPDefine *this_00;
  
  this_00 = *(CPPDefine **)(this + 0xc);
  if (this_00 != (CPPDefine *)0x0) {
    ~CPPDefine(this_00);
    operator_delete__(this_00);
  }
  return;
}

