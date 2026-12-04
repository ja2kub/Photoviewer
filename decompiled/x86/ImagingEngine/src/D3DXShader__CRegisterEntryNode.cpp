// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CRegisterEntryNode
#include "../types.h"

// ==========================================================================
// D3DXShader::CRegisterEntryNode::~CRegisterEntryNode
// Address: 101608de   Size: 38 bytes
// Mangled: ??1CRegisterEntryNode@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CRegisterEntryNode::~CRegisterEntryNode(void) */

void __thiscall D3DXShader::CRegisterEntryNode::~CRegisterEntryNode(CRegisterEntryNode *this)

{
  CRegisterEntryNode *this_00;
  
  BasePrivate::Delete(*(void **)this->pad_0x0);
  this_00 = *(CRegisterEntryNode **)&this->field_0x20;
  if (this_00 != (CRegisterEntryNode *)0x0) {
    ~CRegisterEntryNode(this_00);
    BasePrivate::Delete(this_00);
  }
  return;
}

