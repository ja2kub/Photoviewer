// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeList
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeList::Copy
// Address: 1800fb3f0   Size: 197 bytes
// Mangled: ?Copy@CNodeList@D3DXShader@@UEAAPEAV12@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class D3DXShader::CNodeList * __ptr64 __cdecl D3DXShader::CNodeList::Copy(void)
   __ptr64 */

CNodeList * __thiscall D3DXShader::CNodeList::Copy(CNodeList *this)

{
  CNodeList *pCVar1;
  longlong lVar2;
  CNodeList **ppCVar3;
  CNodeList *local_res8;
  
  local_res8 = (CNodeList *)0x0;
  ppCVar3 = &local_res8;
  while( true ) {
    if (this == (CNodeList *)0x0) {
      return local_res8;
    }
    if (*(int *)&this->field_0x8 != 1) {
      pCVar1 = (CNodeList *)(*this->vftable->Copy)(this);
      *ppCVar3 = pCVar1;
      return local_res8;
    }
    pCVar1 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x28,0x10);
    if (pCVar1 == (CNodeList *)0x0) break;
    pCVar1->field_0x10 = 0;
    pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->vftable = (CNodeList_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar1->field_0x8 = 1;
    *ppCVar3 = pCVar1;
    pCVar1->field_0x20 = this->field_0x20;
    if ((longlong *)this->field_0x10 != (longlong *)0x0) {
      lVar2 = (**(code **)(*(longlong *)this->field_0x10 + 8))();
      (*ppCVar3)->field_0x10 = lVar2;
      if (lVar2 == 0) break;
    }
    this = (CNodeList *)this->field_0x18;
    ppCVar3 = (CNodeList **)&(*ppCVar3)->field_0x18;
  }
  *ppCVar3 = (CNodeList *)0x0;
  return local_res8;
}

// ==========================================================================
// D3DXShader::CNodeList::IsEqual
// Address: 1800fc0e0   Size: 127 bytes
// Mangled: ?IsEqual@CNodeList@D3DXShader@@UEAAHPEAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __cdecl D3DXShader::CNodeList::IsEqual(class D3DXShader::CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader::CNodeList::IsEqual(CNodeList *this,CNode *param_1)

{
  int iVar1;
  
  iVar1 = CNode::IsEqual((CNode *)this,param_1);
  if (iVar1 == 0) {
LAB_1800fc14d:
    iVar1 = 0;
  }
  else {
    for (; this != (CNodeList *)0x0; this = (CNodeList *)this->field_0x18) {
      if (*(int *)&this->field_0x8 != 1) {
        iVar1 = CNode::IsEqual((CNode *)this,param_1);
        return (uint)(iVar1 != 0);
      }
      if (((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 1)) ||
         (iVar1 = CNode::IsEqual((CNode *)this->field_0x10,*(CNode **)param_1[1].pad_0x0),
         iVar1 == 0)) goto LAB_1800fc14d;
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    iVar1 = 1;
  }
  return iVar1;
}

