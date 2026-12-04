// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeUsage
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeUsage::CNodeUsage
// Address: 10146969   Size: 50 bytes
// Mangled: ??0CNodeUsage@D3DXShader@@QAE@KPAVCNode@1@0@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeUsage::CNodeUsage(unsigned long,class D3DXShader::CNode
   *,class D3DXShader::CNode *) */

CNodeUsage * __thiscall
D3DXShader::CNodeUsage::CNodeUsage(CNodeUsage *this,ulong param_1,CNode *param_2,CNode *param_3)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(ulong *)&this->field_0x10 = param_1;
  *(CNode **)((int)&this->field_0x10 + 4) = param_2;
  *(CNode **)&this->field_0x18 = param_3;
  *(undefined4 *)&this->field_0x4 = 7;
  this->vftable = (CNodeUsage_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeUsage::IsEqual
// Address: 101469b0   Size: 72 bytes
// Mangled: ?IsEqual@CNodeUsage@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeUsage::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeUsage::IsEqual(CNodeUsage *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if (((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
     (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// D3DXShader::CNodeUsage::Copy
// Address: 10146a00   Size: 148 bytes
// Mangled: ?Copy@CNodeUsage@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeUsage * __thiscall D3DXShader::CNodeUsage::Copy(void) */

CNodeUsage * __thiscall D3DXShader::CNodeUsage::Copy(CNodeUsage *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeUsage *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeUsage *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x1c,0x10);
  if (pCVar3 == (CNodeUsage *)0x0) {
LAB_10146a8d:
    pCVar3 = (CNodeUsage *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 7;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = 0;
    pCVar3->vftable = (CNodeUsage_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
    piVar1 = *(int **)((int)&this->field_0x10 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_10146a8d;
    }
    if (*(int **)&this->field_0x18 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x18 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeUsage *)0x0;
      }
    }
  }
  return pCVar3;
}

