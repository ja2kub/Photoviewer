// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeScope
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeScope::IsEqual
// Address: 10146670   Size: 96 bytes
// Mangled: ?IsEqual@CNodeScope@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeScope::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeScope::IsEqual(CNodeScope *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
     (((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
       (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
      (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CNodeScope::Copy
// Address: 101466e0   Size: 199 bytes
// Mangled: ?Copy@CNodeScope@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeScope * __thiscall D3DXShader::CNodeScope::Copy(void) */

CNodeScope * __thiscall D3DXShader::CNodeScope::Copy(CNodeScope *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeScope *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeScope *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x24,0x10);
  if (pCVar3 == (CNodeScope *)0x0) {
LAB_101467a0:
    pCVar3 = (CNodeScope *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 5;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)&pCVar3->field_0xc = 0;
    pCVar3->vftable = (CNodeScope_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x18 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x20 = 0;
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
    if (*(int **)&this->field_0x18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x18 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) goto LAB_101467a0;
    }
    piVar2 = *(int **)((int)&this->field_0x18 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_101467a0;
    }
    if (*(int **)&this->field_0x20 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x20 = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeScope *)0x0;
      }
    }
  }
  return pCVar3;
}

