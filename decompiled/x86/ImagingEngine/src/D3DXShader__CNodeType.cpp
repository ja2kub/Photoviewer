// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeType
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeType::CNodeType
// Address: 10146b5f   Size: 38 bytes
// Mangled: ??0CNodeType@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeType::CNodeType(void) */

CNodeType * __thiscall D3DXShader::CNodeType::CNodeType(CNodeType *this)

{
  this->vftable = (CNodeType_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 9;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 9;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeType::CNodeType
// Address: 10146b8b   Size: 62 bytes
// Mangled: ??0CNodeType@D3DXShader@@QAE@W4_D3DXTYPE_TEMPLATE@1@W4_D3DXCOMPONENT_TYPE@1@IIK@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeType::CNodeType(enum D3DXShader::_D3DXTYPE_TEMPLATE,enum
   D3DXShader::_D3DXCOMPONENT_TYPE,unsigned int,unsigned int,unsigned long) */

CNodeType * __thiscall
D3DXShader::CNodeType::CNodeType
          (CNodeType *this,_D3DXTYPE_TEMPLATE param_1,_D3DXCOMPONENT_TYPE param_2,uint param_3,
          uint param_4,ulong param_5)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(_D3DXTYPE_TEMPLATE *)&this->field_0x10 = param_1;
  *(_D3DXCOMPONENT_TYPE *)((int)&this->field_0x10 + 4) = param_2;
  *(uint *)&this->field_0x18 = param_3;
  *(uint *)((int)&this->field_0x18 + 4) = param_4;
  *(ulong *)&this->field_0x20 = param_5;
  *(undefined4 *)&this->field_0x4 = 9;
  this->vftable = (CNodeType_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeType::IsEqual
// Address: 10146bd0   Size: 75 bytes
// Mangled: ?IsEqual@CNodeType@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeType::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeType::IsEqual(CNodeType *this,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
     ((*(int *)&this->field_0x18 != *(int *)(param_1 + 0x18) ||
      (*(int *)((int)&this->field_0x18 + 4) != *(int *)(param_1 + 0x1c))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(*(int *)&this->field_0x20 == *(int *)(param_1 + 0x20));
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CNodeType::Copy
// Address: 10146c30   Size: 75 bytes
// Mangled: ?Copy@CNodeType@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeType * __thiscall D3DXShader::CNodeType::Copy(void) */

CNodeType * __thiscall D3DXShader::CNodeType::Copy(CNodeType *this)

{
  CNodeType *pCVar1;
  
  pCVar1 = (CNodeType *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (pCVar1 != (CNodeType *)0x0) {
    pCVar1 = (CNodeType *)CNodeType(pCVar1);
    if (pCVar1 != (CNodeType *)0x0) {
      *(undefined4 *)&pCVar1->field_0x10 = *(undefined4 *)&this->field_0x10;
      *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
      *(undefined4 *)&pCVar1->field_0x18 = *(undefined4 *)&this->field_0x18;
      *(undefined4 *)((int)&pCVar1->field_0x18 + 4) = *(undefined4 *)((int)&this->field_0x18 + 4);
      *(undefined4 *)&pCVar1->field_0x20 = *(undefined4 *)&this->field_0x20;
      return pCVar1;
    }
  }
  return (CNodeType *)0x0;
}

