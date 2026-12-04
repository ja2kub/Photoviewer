// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPPDefine
#include "../compat.h"

// ==========================================================================
// CPPDefine__dtor_CPPDefine
// Address: 10127c78   Size: 26 bytes
// Mangled: ??1CPPDefine@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CPPDefine__dtor_CPPDefine(void) */

void __thiscall D3DXShader__CPPDefine__dtor_CPPDefine(CPPDefine *self)

{
  CPPDefine *this_00;
  
  this_00 = *(CPPDefine **)(self + 0xc);
  if (this_00 != (CPPDefine *)0x0) {
    dtor_CPPDefine(this_00);
    operator_delete__(this_00);
  }
  return;
}

