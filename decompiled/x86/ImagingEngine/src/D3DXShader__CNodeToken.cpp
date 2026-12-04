// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeToken
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeToken::CNodeToken
// Address: 10146491   Size: 47 bytes
// Mangled: ??0CNodeToken@D3DXShader@@QAE@PBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeToken::CNodeToken(struct D3DXShader::D3DXTOKEN const *) */

void __thiscall D3DXShader::CNodeToken::CNodeToken(CNodeToken *this,D3DXTOKEN *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x4 = 3;
  this->vftable = (CNodeToken_vtbl *)&_vftable_;
  puVar2 = (undefined4 *)&this->field_0x10;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar2 = puVar2 + 1;
  }
  return;
}

// ==========================================================================
// D3DXShader::CNodeToken::IsEqual
// Address: 101464d0   Size: 49 bytes
// Mangled: ?IsEqual@CNodeToken@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeToken::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeToken::IsEqual(CNodeToken *this,CNode *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = CNode::IsEqual((CNode *)this,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = TokenEqual((int *)&this->field_0x10,(int *)(param_1 + 0x10));
    uVar3 = (uint)(CONCAT31(extraout_var,bVar1) != 0);
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::CNodeToken::Copy
// Address: 10146510   Size: 64 bytes
// Mangled: ?Copy@CNodeToken@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeToken * __thiscall D3DXShader::CNodeToken::Copy(void) */

CNodeToken * __thiscall D3DXShader::CNodeToken::Copy(CNodeToken *this)

{
  CNodeToken *pCVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  pCVar1 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
  if (pCVar1 == (CNodeToken *)0x0) {
    return (CNodeToken *)0x0;
  }
  *(undefined4 *)&pCVar1->field_0x8 = 0;
  *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = 0;
  *(undefined4 *)&pCVar1->field_0x4 = 3;
  pCVar1->vftable = (CNodeToken_vtbl *)&_vftable_;
  puVar3 = (undefined4 *)&this->field_0x10;
  puVar4 = (undefined4 *)&pCVar1->field_0x10;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return pCVar1;
}

