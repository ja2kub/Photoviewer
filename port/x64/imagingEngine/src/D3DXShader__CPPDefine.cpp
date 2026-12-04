// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPPDefine
#include "../types.h"

// ==========================================================================
// D3DXShader__CPPDefine__dtor_CPPDefine
// Address: 1800d92b0   Size: 28 bytes
// Mangled: ??1CPPDefine@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPPDefine__dtor_CPPDefine(void) __ptr64 */

void __thiscall D3DXShader__CPPDefine__dtor_CPPDefine(CPPDefine *self)

{
  if ((CPPDefine *)self->field_0x18 != (CPPDefine *)0x0) {
    D3DXShader__CPPDefine___scalar_deleting_destructor_((CPPDefine *)self->field_0x18,1);
  }
  return;
}

// ==========================================================================
// D3DXShader__CPPDefine::GhidraQ_scalar_deleting_destructor
// Address: 1800d94b0   Size: 38 bytes
// Mangled: ??_GCPPDefine@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CPPDefine::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader__CPPDefine___scalar_deleting_destructor_(CPPDefine *self,uint param_1)

{
  CPPDefine__dtor_CPPDefine(self);
  BasePrivate__Delete(self);
  return self;
}

