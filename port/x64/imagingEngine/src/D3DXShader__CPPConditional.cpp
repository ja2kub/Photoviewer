// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPPConditional
#include "../types.h"

// ==========================================================================
// D3DXShader__CPPConditional__dtor_CPPConditional
// Address: 1800d928c   Size: 28 bytes
// Mangled: ??1CPPConditional@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPPConditional__dtor_CPPConditional(void) __ptr64 */

void __thiscall D3DXShader__CPPConditional__dtor_CPPConditional(CPPConditional *self)

{
  if ((CPPConditional *)self->field_0x10 != (CPPConditional *)0x0) {
    D3DXShader__CPPConditional___scalar_deleting_destructor_((CPPConditional *)self->field_0x10,1);
  }
  return;
}

// ==========================================================================
// D3DXShader__CPPConditional::GhidraQ_scalar_deleting_destructor
// Address: 1800d9480   Size: 38 bytes
// Mangled: ??_GCPPConditional@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CPPConditional::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader__CPPConditional___scalar_deleting_destructor_(CPPConditional *self,uint param_1)

{
  CPPConditional__dtor_CPPConditional(self);
  BasePrivate__Delete(self);
  return self;
}

