// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeDecl
#include "../compat.h"

// ==========================================================================
// CNodeDecl__CNodeDecl
// Address: 101467ad   Size: 69 bytes
// Mangled: ??0CNodeDecl@D3DXShader@@QAE@W4_D3DXDECL_TYPE@1@PAVCNode@1@11@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeDecl_CNodeDecl(enum _D3DXDECL_TYPE,class
   CNode *,class CNode *,class CNode *) */

CNodeDecl * __thiscall
D3DXShader_CNodeDecl_CNodeDecl
          (CNodeDecl *self,_D3DXDECL_TYPE param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xffffffff;
  *(_D3DXDECL_TYPE *)&self->field_0x10 = param_1;
  *(CNode **)((int)&self->field_0x10 + 4) = param_2;
  *(CNode **)&self->field_0x18 = param_3;
  *(CNode **)((int)&self->field_0x18 + 4) = param_4;
  *(undefined4 *)&self->field_0x4 = 6;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  self->vftable = (CNodeDecl_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  return self;
}

// ==========================================================================
// IsEqual
// Address: 10146800   Size: 120 bytes
// Mangled: ?IsEqual@CNodeDecl@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeDecl_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeDecl_IsEqual(CNodeDecl *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((((iVar1 == 0) || (*(int *)&self->field_0x10 != *(int *)(param_1 + 0x10))) ||
        (*(int *)&self->field_0x20 != *(int *)(param_1 + 0x20))) ||
       ((*(int *)((int)&self->field_0x20 + 4) != *(int *)(param_1 + 0x24) ||
        (*(int *)&self->field_0x28 != *(int *)(param_1 + 0x28))))) ||
      ((*(int *)((int)&self->field_0x28 + 4) != *(int *)(param_1 + 0x2c) ||
       ((iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
        (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))))) ||
     (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// Copy
// Address: 10146880   Size: 227 bytes
// Mangled: ?Copy@CNodeDecl@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeDecl * __thiscall D3DXShader_CNodeDecl_Copy(void) */

CNodeDecl * __thiscall D3DXShader_CNodeDecl_Copy(CNodeDecl *self)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeDecl *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeDecl *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x30,0x10);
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
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&self->field_0x10;
    *(undefined4 *)&pCVar3->field_0x20 = *(undefined4 *)&self->field_0x20;
    *(undefined4 *)((int)&pCVar3->field_0x20 + 4) = *(undefined4 *)((int)&self->field_0x20 + 4);
    *(undefined4 *)&pCVar3->field_0x28 = *(undefined4 *)&self->field_0x28;
    *(undefined4 *)((int)&pCVar3->field_0x28 + 4) = *(undefined4 *)((int)&self->field_0x28 + 4);
    piVar1 = *(int **)((int)&self->field_0x10 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable__Print(pCVar2);
      iVar4 = ((code)pCVar2)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_1014695c;
    }
    if (*(int **)&self->field_0x18 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 4);
      CNodeVariable__Print(pCVar2);
      iVar4 = ((code)pCVar2)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) goto LAB_1014695c;
    }
    piVar1 = *(int **)((int)&self->field_0x18 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable__Print(pCVar2);
      iVar4 = ((code)pCVar2)();
      *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeDecl *)0x0;
      }
    }
  }
  return pCVar3;
}

