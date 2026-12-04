// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeValue
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeValue::CNodeValue
// Address: 10147515   Size: 58 bytes
// Mangled: ??0CNodeValue@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeValue::CNodeValue(void) */

CNodeValue * __thiscall D3DXShader::CNodeValue::CNodeValue(CNodeValue *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x4 = 0xe;
  this->vftable = (CNodeValue_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  puVar2 = (undefined4 *)&this->field_0x20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)&this->field_0x10 = 3;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeValue::CNodeValue
// Address: 10147555   Size: 82 bytes
// Mangled: ??0CNodeValue@D3DXShader@@QAE@PBU_D3DXVALUE@1@PBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeValue::CNodeValue(struct D3DXShader::_D3DXVALUE const
   *,struct D3DXShader::D3DXTOKEN const *) */

CNodeValue * __thiscall
D3DXShader::CNodeValue::CNodeValue(CNodeValue *this,_D3DXVALUE *param_1,D3DXTOKEN *param_2)

{
  int iVar1;
  CNode *pCVar2;
  int iVar3;
  CNode *unaff_EDI;
  undefined4 *puVar4;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x4 = 0xe;
  this->vftable = (CNodeValue_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)param_1;
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0xc);
  iVar1 = *(int *)&this->field_0x10;
  puVar4 = (undefined4 *)&this->field_0x20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    puVar4 = puVar4 + 1;
  }
  if ((iVar1 == 4) && (*(int *)&this->field_0x18 != 0)) {
    pCVar2 = CNode::Copy(unaff_EDI);
    *(CNode **)&this->field_0x18 = pCVar2;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CNodeValue::CNodeValue
// Address: 101475ad   Size: 61 bytes
// Mangled: ??0CNodeValue@D3DXShader@@QAE@W4_D3DXVALUE_TYPE@1@IPBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeValue::CNodeValue(enum D3DXShader::_D3DXVALUE_TYPE,unsigned
   int,struct D3DXShader::D3DXTOKEN const *) */

CNodeValue * __thiscall
D3DXShader::CNodeValue::CNodeValue
          (CNodeValue *this,_D3DXVALUE_TYPE param_1,uint param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(_D3DXVALUE_TYPE *)&this->field_0x10 = param_1;
  *(uint *)&this->field_0x18 = param_2;
  *(undefined4 *)&this->field_0x4 = 0xe;
  this->vftable = (CNodeValue_vtbl *)&_vftable_;
  puVar2 = (undefined4 *)&this->field_0x20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    puVar2 = puVar2 + 1;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CNodeValue::CNodeValue
// Address: 101475f0   Size: 62 bytes
// Mangled: ??0CNodeValue@D3DXShader@@QAE@W4_D3DXVALUE_TYPE@1@PAVCNode@1@PBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeValue::CNodeValue(enum D3DXShader::_D3DXVALUE_TYPE,class
   D3DXShader::CNode *,struct D3DXShader::D3DXTOKEN const *) */

CNodeValue * __thiscall
D3DXShader::CNodeValue::CNodeValue
          (CNodeValue *this,_D3DXVALUE_TYPE param_1,CNode *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(CNode **)&this->field_0x18 = param_2;
  *(undefined4 *)&this->field_0x4 = 0xe;
  this->vftable = (CNodeValue_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x10 = 4;
  puVar2 = (undefined4 *)&this->field_0x20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    puVar2 = puVar2 + 1;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CNodeValue::CNodeValue
// Address: 10147634   Size: 68 bytes
// Mangled: ??0CNodeValue@D3DXShader@@QAE@W4_D3DXVALUE_TYPE@1@PAEIPBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeValue::CNodeValue(enum D3DXShader::_D3DXVALUE_TYPE,unsigned
   char *,unsigned int,struct D3DXShader::D3DXTOKEN const *) */

CNodeValue * __thiscall
D3DXShader::CNodeValue::CNodeValue
          (CNodeValue *this,_D3DXVALUE_TYPE param_1,uchar *param_2,uint param_3,D3DXTOKEN *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(uchar **)&this->field_0x18 = param_2;
  *(uint *)((int)&this->field_0x18 + 4) = param_3;
  *(undefined4 *)&this->field_0x4 = 0xe;
  this->vftable = (CNodeValue_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x10 = 5;
  puVar2 = (undefined4 *)&this->field_0x20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_4;
    param_4 = param_4 + 4;
    puVar2 = puVar2 + 1;
  }
  return this;
}

// ==========================================================================
// D3DXShader::CNodeValue::IsEqual
// Address: 10147680   Size: 85 bytes
// Mangled: ?IsEqual@CNodeValue@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeValue::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeValue::IsEqual(CNodeValue *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) {
LAB_101476cd:
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)((int)&this->field_0x10 + iVar1 * 4) != *(int *)(param_1 + iVar1 * 4 + 0x10)) {
        if (*(int *)&this->field_0x10 == 4) {
          iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
          return (uint)(iVar1 != 0);
        }
        goto LAB_101476cd;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// D3DXShader::CNodeValue::Copy
// Address: 101476e0   Size: 110 bytes
// Mangled: ?Copy@CNodeValue@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeValue * __thiscall D3DXShader::CNodeValue::Copy(void) */

CNodeValue * __thiscall D3DXShader::CNodeValue::Copy(CNodeValue *this)

{
  CNodeValue *pCVar1;
  CNode *pCVar2;
  int iVar3;
  CNode *unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  pCVar1 = (CNodeValue *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
  if ((pCVar1 == (CNodeValue *)0x0) ||
     (pCVar1 = (CNodeValue *)CNodeValue(pCVar1), pCVar1 == (CNodeValue *)0x0)) {
    return (CNodeValue *)0x0;
  }
  *(undefined4 *)&pCVar1->field_0x10 = *(undefined4 *)&this->field_0x10;
  *(undefined4 *)((int)&pCVar1->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
  *(undefined4 *)&pCVar1->field_0x18 = *(undefined4 *)&this->field_0x18;
  *(undefined4 *)((int)&pCVar1->field_0x18 + 4) = *(undefined4 *)((int)&this->field_0x18 + 4);
  puVar4 = (undefined4 *)&this->field_0x20;
  puVar5 = (undefined4 *)&pCVar1->field_0x20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((*(int *)&this->field_0x10 == 4) && (*(int *)&this->field_0x18 != 0)) {
    pCVar2 = CNode::Copy(unaff_EBX);
    *(CNode **)&this->field_0x18 = pCVar2;
    if (pCVar2 == (CNode *)0x0) {
      pCVar1 = (CNodeValue *)0x0;
    }
  }
  return pCVar1;
}

