// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeList
#include "../compat.h"

// ==========================================================================
// CNodeList__CNodeList
// Address: 10146159   Size: 42 bytes
// Mangled: ??0CNodeList@D3DXShader@@QAE@PAVCNode@1@0PBD@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeList_CNodeList(class CNode *,class
   CNode *,char const *) */

CNodeList * __thiscall
D3DXShader_CNodeList_CNodeList(CNodeList *self,CNode *param_1,CNode *param_2,char *param_3)

{
  *(CNode **)&self->field_0x8 = param_1;
  *(CNode **)((int)&self->field_0x8 + 4) = param_2;
  *(char **)&self->field_0x10 = param_3;
  *(undefined4 *)&self->field_0x4 = 1;
  self->vftable = (CNodeList_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// IsEqual
// Address: 10146190   Size: 93 bytes
// Mangled: ?IsEqual@CNodeList@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeList_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeList_IsEqual(CNodeList *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (iVar1 == 0) {
LAB_101461a6:
    iVar1 = 0;
  }
  else {
    for (; self != (CNodeList *)0x0; self = *(CNodeList **)((int)&self->field_0x8 + 4)) {
      if (*(int *)&self->field_0x4 != 1) {
        iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI);
        return (uint)(iVar1 != 0);
      }
      if (((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 1)) ||
         (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) goto LAB_101461a6;
      param_1 = *(CNode **)(param_1 + 0xc);
    }
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// Copy
// Address: 10146200   Size: 168 bytes
// Mangled: ?Copy@CNodeList@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeList * __thiscall D3DXShader_CNodeList_Copy(void) */

CNodeList * __thiscall D3DXShader_CNodeList_Copy(CNodeList *self)

{
  CNodeVariable *pCVar1;
  CNodeList *pCVar2;
  int iVar3;
  CNodeList **ppCVar4;
  CNodeList *local_8;
  
  local_8 = (CNodeList *)0x0;
  ppCVar4 = &local_8;
  while( true ) {
    if (self == (CNodeList *)0x0) {
      return local_8;
    }
    if (*(int *)&self->field_0x4 != 1) break;
    pCVar2 = (CNodeList *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x14,0x10);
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
    *(undefined4 *)&pCVar2->field_0x10 = *(undefined4 *)&self->field_0x10;
    if (*(int **)&self->field_0x8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x8 + 4);
      CNodeVariable__Print(pCVar1);
      iVar3 = ((code)pCVar1)();
      *(int *)&(*ppCVar4)->field_0x8 = iVar3;
      if (iVar3 == 0) {
        *ppCVar4 = (CNodeList *)0x0;
        return local_8;
      }
    }
    self = *(CNodeList **)((int)&self->field_0x8 + 4);
    ppCVar4 = (CNodeList **)((int)&(*ppCVar4)->field_0x8 + 4);
  }
  pCVar1 = self->vftable->Copy;
  CNodeVariable__Print(pCVar1);
  pCVar2 = (CNodeList *)((code)pCVar1)();
  *ppCVar4 = pCVar2;
  return local_8;
}

