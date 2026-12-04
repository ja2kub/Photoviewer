// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRegisterEntryNode
#include "../compat.h"

// ==========================================================================
// CRegisterEntryNode__dtor_CRegisterEntryNode
// Address: 101608de   Size: 38 bytes
// Mangled: ??1CRegisterEntryNode@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CRegisterEntryNode__dtor_CRegisterEntryNode(void) */

void __thiscall D3DXShader__CRegisterEntryNode__dtor_CRegisterEntryNode(CRegisterEntryNode *self)

{
  CRegisterEntryNode *this_00;
  
  BasePrivate__Delete(*(void **)self->pad_0x0);
  this_00 = *(CRegisterEntryNode **)&self->field_0x20;
  if (this_00 != (CRegisterEntryNode *)0x0) {
    dtor_CRegisterEntryNode(this_00);
    BasePrivate__Delete(this_00);
  }
  return;
}

