// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeFunction
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeFunction::CNodeFunction
// Address: 10146c81   Size: 60 bytes
// Mangled: ??0CNodeFunction@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeFunction::CNodeFunction(void) */

CNodeFunction * __thiscall D3DXShader::CNodeFunction::CNodeFunction(CNodeFunction *this)

{
  *(undefined4 *)&this->field_0x4 = 10;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  this->vftable = (CNodeFunction_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeFunction::IsEqual
// Address: 10146cd0   Size: 192 bytes
// Mangled: ?IsEqual@CNodeFunction@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeFunction::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeFunction::IsEqual(CNodeFunction *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if (((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
       (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
      (((*(int *)&this->field_0x18 != *(int *)(param_1 + 0x18) ||
        (*(int *)&this->field_0x38 != *(int *)(param_1 + 0x38))) ||
       ((*(int *)((int)&this->field_0x38 + 4) != *(int *)(param_1 + 0x3c) ||
        ((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
         (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))))))) ||
     ((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
      ((((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
         (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
        (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
       (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))))) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CNodeFunction::Copy
// Address: 10146da0   Size: 348 bytes
// Mangled: ?Copy@CNodeFunction@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeFunction * __thiscall
   D3DXShader::CNodeFunction::Copy(void) */

CNodeFunction * __thiscall D3DXShader::CNodeFunction::Copy(CNodeFunction *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeFunction *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeFunction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
  if ((pCVar3 == (CNodeFunction *)0x0) ||
     (pCVar3 = (CNodeFunction *)CNodeFunction(pCVar3), pCVar3 == (CNodeFunction *)0x0)) {
    return (CNodeFunction *)0x0;
  }
  *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
  *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
  *(undefined4 *)&pCVar3->field_0x18 = *(undefined4 *)&this->field_0x18;
  *(undefined4 *)&pCVar3->field_0x38 = *(undefined4 *)&this->field_0x38;
  *(undefined4 *)((int)&pCVar3->field_0x38 + 4) = *(undefined4 *)((int)&this->field_0x38 + 4);
  piVar1 = *(int **)((int)&this->field_0x18 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if (*(int **)&this->field_0x20 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)&pCVar3->field_0x20 = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  piVar1 = *(int **)((int)&this->field_0x20 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x20 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if (*(int **)&this->field_0x28 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x28 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)&pCVar3->field_0x28 = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  piVar1 = *(int **)((int)&this->field_0x28 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x28 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  if (*(int **)&this->field_0x30 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x30 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)&pCVar3->field_0x30 = iVar4;
    if (iVar4 == 0) {
      return (CNodeFunction *)0x0;
    }
  }
  piVar1 = *(int **)((int)&this->field_0x30 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable::Print(pCVar2);
    iVar4 = (*(code *)pCVar2)();
    *(int *)((int)&pCVar3->field_0x30 + 4) = iVar4;
    if (iVar4 == 0) {
      pCVar3 = (CNodeFunction *)0x0;
    }
  }
  return pCVar3;
}

