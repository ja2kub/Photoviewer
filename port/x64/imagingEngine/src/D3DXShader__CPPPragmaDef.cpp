// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPPPragmaDef
#include "../types.h"

// ==========================================================================
// D3DXShader__CPPPragmaDef__dtor_CPPPragmaDef
// Address: 1800d9348   Size: 28 bytes
// Mangled: ??1CPPPragmaDef@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPPPragmaDef__dtor_CPPPragmaDef(void) __ptr64 */

void __thiscall D3DXShader__CPPPragmaDef__dtor_CPPPragmaDef(CPPPragmaDef *self)

{
  if ((CPPPragmaDef *)self->field_0x30 != (CPPPragmaDef *)0x0) {
    D3DXShader__CPPPragmaDef___scalar_deleting_destructor_((CPPPragmaDef *)self->field_0x30,1);
  }
  return;
}

// ==========================================================================
// D3DXShader__CPPPragmaDef::GhidraQ_scalar_deleting_destructor
// Address: 1800d9510   Size: 38 bytes
// Mangled: ??_GCPPPragmaDef@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CPPPragmaDef::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader__CPPPragmaDef___scalar_deleting_destructor_(CPPPragmaDef *self,uint param_1)

{
  CPPPragmaDef__dtor_CPPPragmaDef(self);
  BasePrivate__Delete(self);
  return self;
}

