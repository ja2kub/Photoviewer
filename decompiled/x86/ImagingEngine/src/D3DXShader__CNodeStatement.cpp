// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeStatement
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeStatement::CNodeStatement
// Address: 101471a2   Size: 39 bytes
// Mangled: ??0CNodeStatement@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeStatement::CNodeStatement(void) */

CNodeStatement * __thiscall D3DXShader::CNodeStatement::CNodeStatement(CNodeStatement *this)

{
  *(undefined4 *)&this->field_0x4 = 0xc;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  this->vftable = (CNodeStatement_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeStatement::IsEqual
// Address: 101471d0   Size: 102 bytes
// Mangled: ?IsEqual@CNodeStatement@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeStatement::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeStatement::IsEqual(CNodeStatement *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
     ((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
      (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) {
    return 0;
  }
  iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// D3DXShader::CNodeStatement::Copy
// Address: 10147240   Size: 207 bytes
// Mangled: ?Copy@CNodeStatement@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeStatement * __thiscall
   D3DXShader::CNodeStatement::Copy(void) */

CNodeStatement * __thiscall D3DXShader::CNodeStatement::Copy(CNodeStatement *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeStatement *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeStatement *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if ((pCVar3 == (CNodeStatement *)0x0) ||
     (pCVar3 = (CNodeStatement *)CNodeStatement(pCVar3), pCVar3 == (CNodeStatement *)0x0)) {
    return (CNodeStatement *)0x0;
  }
  *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
  piVar1 = *(int **)((int)&this->field_0x10 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  if (*(int **)&this->field_0x18 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x18 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)&pCVar3->field_0x18 = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  piVar1 = *(int **)((int)&this->field_0x18 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  if (*(int **)&this->field_0x20 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)&pCVar3->field_0x20 = iVar4;
    if (iVar4 == 0) {
      pCVar3 = (CNodeStatement *)0x0;
    }
  }
  return pCVar3;
}

