// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CRegisterEntryNode
#include "../types.h"

// ==========================================================================
// D3DXShader__CRegisterEntryNode__dtor_CRegisterEntryNode
// Address: 180114cfc   Size: 49 bytes
// Mangled: ??1CRegisterEntryNode@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CRegisterEntryNode__dtor_CRegisterEntryNode(void) __ptr64 */

void __thiscall D3DXShader__CRegisterEntryNode__dtor_CRegisterEntryNode(CRegisterEntryNode *self)

{
  BasePrivate__Delete(*(void **)self->pad_0x0);
  if ((CRegisterEntryNode *)self->field_0x28 != (CRegisterEntryNode *)0x0) {
    D3DXShader__CRegisterEntryNode___scalar_deleting_destructor_((CRegisterEntryNode *)self->field_0x28,1);
  }
  return;
}

// ==========================================================================
// D3DXShader__CRegisterEntryNode::GhidraQ_scalar_deleting_destructor
// Address: 180114d64   Size: 38 bytes
// Mangled: ??_GCRegisterEntryNode@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CRegisterEntryNode::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CRegisterEntryNode___scalar_deleting_destructor_(CRegisterEntryNode *self,uint param_1)

{
  CRegisterEntryNode__dtor_CRegisterEntryNode(self);
  BasePrivate__Delete(self);
  return self;
}

