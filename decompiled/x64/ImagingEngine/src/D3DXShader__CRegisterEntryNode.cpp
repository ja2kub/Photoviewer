// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CRegisterEntryNode
#include "../types.h"

// ==========================================================================
// D3DXShader::CRegisterEntryNode::~CRegisterEntryNode
// Address: 180114cfc   Size: 49 bytes
// Mangled: ??1CRegisterEntryNode@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CRegisterEntryNode::~CRegisterEntryNode(void) __ptr64 */

void __thiscall D3DXShader::CRegisterEntryNode::~CRegisterEntryNode(CRegisterEntryNode *this)

{
  BasePrivate::Delete(*(void **)this->pad_0x0);
  if ((CRegisterEntryNode *)this->field_0x28 != (CRegisterEntryNode *)0x0) {
    _scalar_deleting_destructor_((CRegisterEntryNode *)this->field_0x28,1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CRegisterEntryNode::`scalar_deleting_destructor'
// Address: 180114d64   Size: 38 bytes
// Mangled: ??_GCRegisterEntryNode@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CRegisterEntryNode::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader::CRegisterEntryNode::_scalar_deleting_destructor_(CRegisterEntryNode *this,uint param_1)

{
  ~CRegisterEntryNode(this);
  BasePrivate::Delete(this);
  return this;
}

