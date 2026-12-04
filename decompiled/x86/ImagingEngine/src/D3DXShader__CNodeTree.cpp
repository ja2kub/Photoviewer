// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeTree
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeTree::IsEqual
// Address: 101462b0   Size: 80 bytes
// Mangled: ?IsEqual@CNodeTree@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeTree::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeTree::IsEqual(CNodeTree *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
     (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// D3DXShader::CNodeTree::Copy
// Address: 10146310   Size: 145 bytes
// Mangled: ?Copy@CNodeTree@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeTree * __thiscall D3DXShader::CNodeTree::Copy(void) */

CNodeTree * __thiscall D3DXShader::CNodeTree::Copy(CNodeTree *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeTree *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeTree *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
  if (pCVar3 == (CNodeTree *)0x0) {
LAB_1014639a:
    pCVar3 = (CNodeTree *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 2;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = 0;
    pCVar3->vftable = (CNodeTree_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
    if (*(int **)&this->field_0x8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x8 = iVar4;
      if (iVar4 == 0) goto LAB_1014639a;
    }
    piVar2 = *(int **)((int)&this->field_0x8 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)((int)&pCVar3->field_0x8 + 4) = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeTree *)0x0;
      }
    }
  }
  return pCVar3;
}

