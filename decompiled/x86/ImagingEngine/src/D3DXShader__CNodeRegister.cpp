// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeRegister
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeRegister::IsEqual
// Address: 10147930   Size: 64 bytes
// Mangled: ?IsEqual@CNodeRegister@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeRegister::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeRegister::IsEqual(CNodeRegister *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((iVar1 == 0) || (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// D3DXShader::CNodeRegister::Copy
// Address: 10147980   Size: 139 bytes
// Mangled: ?Copy@CNodeRegister@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeRegister * __thiscall
   D3DXShader::CNodeRegister::Copy(void) */

CNodeRegister * __thiscall D3DXShader::CNodeRegister::Copy(CNodeRegister *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeRegister *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x18,0x10);
  if (pCVar3 == (CNodeRegister *)0x0) {
LAB_10147a04:
    pCVar3 = (CNodeRegister *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 0x11;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)&pCVar3->field_0xc = 0;
    pCVar3->vftable = (CNodeRegister_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    if (*(int **)&this->field_0x10 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x10 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x10 = iVar4;
      if (iVar4 == 0) goto LAB_10147a04;
    }
    piVar2 = *(int **)((int)&this->field_0x10 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeRegister *)0x0;
      }
    }
  }
  return pCVar3;
}

