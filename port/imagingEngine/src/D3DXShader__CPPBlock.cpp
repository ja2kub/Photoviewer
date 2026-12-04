// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPPBlock
#include "../compat.h"

// ==========================================================================
// CPPBlock__dtor_CPPBlock
// Address: 10127ed1   Size: 26 bytes
// Mangled: ??1CPPBlock@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CPPBlock__dtor_CPPBlock(void) */

void __thiscall D3DXShader__CPPBlock__dtor_CPPBlock(CPPBlock *self)

{
  CPPBlock *this_00;
  
  this_00 = *(CPPBlock **)(self + 4);
  if (this_00 != (CPPBlock *)0x0) {
    dtor_CPPBlock(this_00);
    operator_delete__(this_00);
  }
  return;
}

