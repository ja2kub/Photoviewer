// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPPPragmaDef
#include "../compat.h"

// ==========================================================================
// CPPPragmaDef__dtor_CPPPragmaDef
// Address: 10127ef1   Size: 26 bytes
// Mangled: ??1CPPPragmaDef@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CPPPragmaDef__dtor_CPPPragmaDef(void) */

void __thiscall D3DXShader__CPPPragmaDef__dtor_CPPPragmaDef(CPPPragmaDef *self)

{
  CPPPragmaDef *this_00;
  
  this_00 = *(CPPPragmaDef **)&self->field_0x28;
  if (this_00 != (CPPPragmaDef *)0x0) {
    dtor_CPPPragmaDef(this_00);
    operator_delete__(this_00);
  }
  return;
}

