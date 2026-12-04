// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeDecl
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeDecl::CNodeDecl
// Address: 101467ad   Size: 69 bytes
// Mangled: ??0CNodeDecl@D3DXShader@@QAE@W4_D3DXDECL_TYPE@1@PAVCNode@1@11@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeDecl::CNodeDecl(enum D3DXShader::_D3DXDECL_TYPE,class
   D3DXShader::CNode *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

CNodeDecl * __thiscall
D3DXShader::CNodeDecl::CNodeDecl
          (CNodeDecl *this,_D3DXDECL_TYPE param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0xffffffff;
  *(_D3DXDECL_TYPE *)&this->field_0x10 = param_1;
  *(CNode **)((int)&this->field_0x10 + 4) = param_2;
  *(CNode **)&this->field_0x18 = param_3;
  *(CNode **)((int)&this->field_0x18 + 4) = param_4;
  *(undefined4 *)&this->field_0x4 = 6;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  this->vftable = (CNodeDecl_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeDecl::IsEqual
// Address: 10146800   Size: 120 bytes
// Mangled: ?IsEqual@CNodeDecl@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeDecl::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeDecl::IsEqual(CNodeDecl *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
        (*(int *)&this->field_0x20 != *(int *)(param_1 + 0x20))) ||
       ((*(int *)((int)&this->field_0x20 + 4) != *(int *)(param_1 + 0x24) ||
        (*(int *)&this->field_0x28 != *(int *)(param_1 + 0x28))))) ||
      ((*(int *)((int)&this->field_0x28 + 4) != *(int *)(param_1 + 0x2c) ||
       ((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
        (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))))) ||
     (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CNodeDecl::Copy
// Address: 10146880   Size: 227 bytes
// Mangled: ?Copy@CNodeDecl@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeDecl * __thiscall D3DXShader::CNodeDecl::Copy(void) */

CNodeDecl * __thiscall D3DXShader::CNodeDecl::Copy(CNodeDecl *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeDecl *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeDecl *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
  if (pCVar3 == (CNodeDecl *)0x0) {
LAB_1014695c:
    pCVar3 = (CNodeDecl *)0x0;
  }
  else {
    *(undefined4 *)((int)&pCVar3->field_0x20 + 4) = 0xffffffff;
    *(undefined4 *)&pCVar3->field_0x4 = 6;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = 0;
    pCVar3->vftable = (CNodeDecl_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x18 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x20 = 0;
    *(undefined4 *)&pCVar3->field_0x28 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x28 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
    *(undefined4 *)&pCVar3->field_0x20 = *(undefined4 *)&this->field_0x20;
    *(undefined4 *)((int)&pCVar3->field_0x20 + 4) = *(undefined4 *)((int)&this->field_0x20 + 4);
    *(undefined4 *)&pCVar3->field_0x28 = *(undefined4 *)&this->field_0x28;
    *(undefined4 *)((int)&pCVar3->field_0x28 + 4) = *(undefined4 *)((int)&this->field_0x28 + 4);
    piVar1 = *(int **)((int)&this->field_0x10 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_1014695c;
    }
    if (*(int **)&this->field_0x18 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x18 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) goto LAB_1014695c;
    }
    piVar1 = *(int **)((int)&this->field_0x18 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeDecl *)0x0;
      }
    }
  }
  return pCVar3;
}

