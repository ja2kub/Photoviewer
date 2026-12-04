// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPPBlock
#include "../types.h"

// ==========================================================================
// D3DXShader::CPPBlock::~CPPBlock
// Address: 10127ed1   Size: 26 bytes
// Mangled: ??1CPPBlock@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPPBlock::~CPPBlock(void) */

void __thiscall D3DXShader::CPPBlock::~CPPBlock(CPPBlock *this)

{
  CPPBlock *this_00;
  
  this_00 = *(CPPBlock **)(this + 4);
  if (this_00 != (CPPBlock *)0x0) {
    ~CPPBlock(this_00);
    operator_delete__(this_00);
  }
  return;
}

