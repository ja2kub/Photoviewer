// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeList
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeList::CNodeList
// Address: 10146159   Size: 42 bytes
// Mangled: ??0CNodeList@D3DXShader@@QAE@PAVCNode@1@0PBD@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeList::CNodeList(class D3DXShader::CNode *,class
   D3DXShader::CNode *,char const *) */

CNodeList * __thiscall
D3DXShader::CNodeList::CNodeList(CNodeList *this,CNode *param_1,CNode *param_2,char *param_3)

{
  *(CNode **)&this->field_0x8 = param_1;
  *(CNode **)((int)&this->field_0x8 + 4) = param_2;
  *(char **)&this->field_0x10 = param_3;
  *(undefined4 *)&this->field_0x4 = 1;
  this->vftable = (CNodeList_vtbl *)&_vftable_;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeList::IsEqual
// Address: 10146190   Size: 93 bytes
// Mangled: ?IsEqual@CNodeList@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader::CNodeList::IsEqual(class D3DXShader::CNode *) */

int __thiscall D3DXShader::CNodeList::IsEqual(CNodeList *this,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if (iVar1 == 0) {
LAB_101461a6:
    iVar1 = 0;
  }
  else {
    for (; this != (CNodeList *)0x0; this = *(CNodeList **)((int)&this->field_0x8 + 4)) {
      if (*(int *)&this->field_0x4 != 1) {
        iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI);
        return (uint)(iVar1 != 0);
      }
      if (((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 1)) ||
         (iVar1 = CNode::IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) goto LAB_101461a6;
      param_1 = *(CNode **)(param_1 + 0xc);
    }
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// D3DXShader::CNodeList::Copy
// Address: 10146200   Size: 168 bytes
// Mangled: ?Copy@CNodeList@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeList * __thiscall D3DXShader::CNodeList::Copy(void) */

CNodeList * __thiscall D3DXShader::CNodeList::Copy(CNodeList *this)

{
  CNodeVariable *pCVar1;
  CNodeList *pCVar2;
  int iVar3;
  CNodeList **ppCVar4;
  CNodeList *local_8;
  
  local_8 = (CNodeList *)0x0;
  ppCVar4 = &local_8;
  while( true ) {
    if (this == (CNodeList *)0x0) {
      return local_8;
    }
    if (*(int *)&this->field_0x4 != 1) break;
    pCVar2 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    if (pCVar2 == (CNodeList *)0x0) {
      *ppCVar4 = (CNodeList *)0x0;
      return local_8;
    }
    *(undefined4 *)&pCVar2->field_0x4 = 1;
    *(undefined4 *)&pCVar2->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar2->field_0x8 + 4) = 0;
    pCVar2->vftable = (CNodeList_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar2->field_0x10 = 0;
    *ppCVar4 = pCVar2;
    *(undefined4 *)&pCVar2->field_0x10 = *(undefined4 *)&this->field_0x10;
    if (*(int **)&this->field_0x8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 4);
      CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)();
      *(int *)&(*ppCVar4)->field_0x8 = iVar3;
      if (iVar3 == 0) {
        *ppCVar4 = (CNodeList *)0x0;
        return local_8;
      }
    }
    this = *(CNodeList **)((int)&this->field_0x8 + 4);
    ppCVar4 = (CNodeList **)((int)&(*ppCVar4)->field_0x8 + 4);
  }
  pCVar1 = this->vftable->Copy;
  CNodeVariable::Print(pCVar1);
  pCVar2 = (CNodeList *)(*(code *)pCVar1)();
  *ppCVar4 = pCVar2;
  return local_8;
}

