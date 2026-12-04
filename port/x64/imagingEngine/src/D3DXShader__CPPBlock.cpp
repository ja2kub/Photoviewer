// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPPBlock
#include "../types.h"

// ==========================================================================
// D3DXShader__CPPBlock__dtor_CPPBlock
// Address: 1800d9268   Size: 28 bytes
// Mangled: ??1CPPBlock@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPPBlock__dtor_CPPBlock(void) __ptr64 */

void __thiscall D3DXShader__CPPBlock__dtor_CPPBlock(CPPBlock *self)

{
  if ((CPPBlock *)self->field_0x8 != (CPPBlock *)0x0) {
    D3DXShader__CPPBlock___scalar_deleting_destructor_((CPPBlock *)self->field_0x8,1);
  }
  return;
}

// ==========================================================================
// D3DXShader__CPPBlock::GhidraQ_scalar_deleting_destructor
// Address: 1800d9450   Size: 38 bytes
// Mangled: ??_GCPPBlock@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CPPBlock::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader__CPPBlock___scalar_deleting_destructor_(CPPBlock *self,uint param_1)

{
  CPPBlock__dtor_CPPBlock(self);
  BasePrivate__Delete(self);
  return self;
}

