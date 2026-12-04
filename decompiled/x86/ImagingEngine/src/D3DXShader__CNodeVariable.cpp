// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeVariable
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeVariable::Print
// Address: 100383c0   Size: 3 bytes
// Mangled: ?Print@CNodeVariable@D3DXShader@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall D3DXShader::CNodeVariable::Print(void) */

void __thiscall D3DXShader::CNodeVariable::Print(CNodeVariable *this)

{
  return;
}

// ==========================================================================
// D3DXShader::CNodeVariable::CNodeVariable
// Address: 10146f02   Size: 60 bytes
// Mangled: ??0CNodeVariable@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeVariable::CNodeVariable(void) */

CNodeVariable * __thiscall D3DXShader::CNodeVariable::CNodeVariable(CNodeVariable *this)

{
  *(undefined4 *)&this->field_0x4 = 0xb;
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
  this->vftable = (CNodeVariable_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeVariable::IsEqual
// Address: 10146f50   Size: 191 bytes
// Mangled: ?IsEqual@CNodeVariable@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeVariable::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeVariable::IsEqual(CNodeVariable *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if ((((((iVar1 == 0) || (*(int *)&this->field_0x10 != *(int *)(param_1 + 0x10))) ||
        (*(int *)((int)&this->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
       ((*(int *)&this->field_0x18 != *(int *)(param_1 + 0x18) ||
        (*(int *)((int)&this->field_0x18 + 4) != *(int *)(param_1 + 0x1c))))) ||
      (((*(int *)((int)&this->field_0x30 + 4) != *(int *)(param_1 + 0x34) ||
        ((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
         (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) ||
       (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) ||
     (((iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
       (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
      ((iVar1 = *(int *)((int)&this->field_0x30 + 4), iVar1 != 0 &&
       (iVar1 = memcmp(*(void **)&this->field_0x38,*(void **)(param_1 + 0x38),iVar1 << 2),
       iVar1 != 0)))))) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CNodeVariable::Copy
// Address: 10147020   Size: 380 bytes
// Mangled: ?Copy@CNodeVariable@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeVariable * __thiscall
   D3DXShader::CNodeVariable::Copy(void) */

CNodeVariable * __thiscall D3DXShader::CNodeVariable::Copy(CNodeVariable *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeVariable *pCVar3;
  int iVar4;
  uchar *puVar5;
  
  pCVar3 = (CNodeVariable *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x40,0x10);
  if ((pCVar3 != (CNodeVariable *)0x0) &&
     (pCVar3 = (CNodeVariable *)CNodeVariable(pCVar3), pCVar3 != (CNodeVariable *)0x0)) {
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&this->field_0x10;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = *(undefined4 *)((int)&this->field_0x10 + 4);
    *(undefined4 *)&pCVar3->field_0x18 = *(undefined4 *)&this->field_0x18;
    *(undefined4 *)((int)&pCVar3->field_0x18 + 4) = *(undefined4 *)((int)&this->field_0x18 + 4);
    *(undefined4 *)((int)&pCVar3->field_0x30 + 4) = *(undefined4 *)((int)&this->field_0x30 + 4);
    if (*(int **)&this->field_0x20 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 4);
      Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x20 = iVar4;
      if (iVar4 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    piVar2 = *(int **)((int)&this->field_0x20 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)((int)&pCVar3->field_0x20 + 4) = iVar4;
      if (iVar4 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if (*(int **)&this->field_0x28 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x28 + 4);
      Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x28 = iVar4;
      if (iVar4 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    piVar2 = *(int **)((int)&this->field_0x28 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)((int)&pCVar3->field_0x28 + 4) = iVar4;
      if (iVar4 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    if (*(int **)&this->field_0x30 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x30 + 4);
      Print(pCVar1);
      iVar4 = (*(code *)pCVar1)();
      *(int *)&pCVar3->field_0x30 = iVar4;
      if (iVar4 == 0) {
        return (CNodeVariable *)0x0;
      }
    }
    iVar4 = *(int *)((int)&this->field_0x30 + 4);
    if (iVar4 == 0) {
      return pCVar3;
    }
    puVar5 = D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,iVar4 << 2,0x10);
    *(uchar **)&pCVar3->field_0x38 = puVar5;
    if (puVar5 != (uchar *)0x0) {
      puVar5 = D3DXCore::CAlloc::Alloc
                         (CNode::s_pAlloc,*(int *)((int)&this->field_0x10 + 4) << 2,0x10);
      *(uchar **)((int)&pCVar3->field_0x38 + 4) = puVar5;
      if (puVar5 != (uchar *)0x0) {
        memcpy(*(void **)&pCVar3->field_0x38,*(void **)&this->field_0x38,
               *(int *)((int)&this->field_0x30 + 4) << 2);
        memcpy(*(void **)((int)&pCVar3->field_0x38 + 4),*(void **)((int)&this->field_0x38 + 4),
               *(int *)((int)&this->field_0x10 + 4) << 2);
        return pCVar3;
      }
    }
  }
  return (CNodeVariable *)0x0;
}

