// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeArray
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeArray::CNodeArray
// Address: 10146a9a   Size: 30 bytes
// Mangled: ??0CNodeArray@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeArray::CNodeArray(void) */

CNodeArray * __thiscall D3DXShader::CNodeArray::CNodeArray(CNodeArray *this)

{
  *(undefined4 *)&this->field_0x4 = 8;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  this->vftable = (CNodeArray_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeArray::IsEqual
// Address: 10146ac0   Size: 57 bytes
// Mangled: ?IsEqual@CNodeArray@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeArray::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeArray::IsEqual(CNodeArray *this,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((iVar1 == 0) || (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) {
    uVar2 = 0;
  }
  else {
    iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
    uVar2 = (uint)(iVar1 != 0);
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CNodeArray::Copy
// Address: 10146b00   Size: 89 bytes
// Mangled: ?Copy@CNodeArray@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeArray * __thiscall D3DXShader::CNodeArray::Copy(void) */

CNodeArray * __thiscall D3DXShader::CNodeArray::Copy(CNodeArray *this)

{
  CNodeVariable *this_00;
  CNodeArray *pCVar1;
  int iVar2;
  
  pCVar1 = (CNodeArray *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
  if ((pCVar1 == (CNodeArray *)0x0) ||
     (pCVar1 = (CNodeArray *)CNodeArray(pCVar1), pCVar1 == (CNodeArray *)0x0)) {
    return (CNodeArray *)0x0;
  }
  *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
  if (*(int **)&this->field_0x10 == (int *)0x0) {
    return pCVar1;
  }
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x10 + 4);
  CNodeVariable::Print(this_00);
  iVar2 = (*(code *)this_00)();
  *(int *)&pCVar1->field_0x10 = iVar2;
  if (iVar2 == 0) {
    pCVar1 = (CNodeArray *)0x0;
  }
  return pCVar1;
}

