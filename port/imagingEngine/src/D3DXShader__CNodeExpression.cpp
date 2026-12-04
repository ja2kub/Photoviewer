// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeExpression
#include "../compat.h"

// ==========================================================================
// CNodeExpression__CNodeExpression
// Address: 10147315   Size: 61 bytes
// Mangled: ??0CNodeExpression@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeExpression_CNodeExpression(void) */

CNodeExpression * __thiscall D3DXShader_CNodeExpression_CNodeExpression(CNodeExpression *self)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x4 = 0xd;
  self->vftable = (CNodeExpression_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x28 = 1;
  puVar2 = (undefined4 *)&self->field_0x30;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return self;
}

// ==========================================================================
// CNodeExpression__CNodeExpression
// Address: 10147358   Size: 76 bytes
// Mangled: ??0CNodeExpression@D3DXShader@@QAE@PAVCNode@1@W4_D3DXEXPR_OP@1@00HPBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeExpression_CNodeExpression(class CNode *,enum
   _D3DXEXPR_OP,class CNode *,class CNode *,int,struct
   D3DXTOKEN const *) */

CNodeExpression * __thiscall
D3DXShader_CNodeExpression_CNodeExpression
          (CNodeExpression *self,CNode *param_1,_D3DXEXPR_OP param_2,CNode *param_3,CNode *param_4,
          int param_5,D3DXTOKEN *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(_D3DXEXPR_OP *)((int)&self->field_0x18 + 4) = param_2;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(int *)&self->field_0x28 = param_5;
  *(undefined4 *)&self->field_0x4 = 0xd;
  self->vftable = (CNodeExpression_vtbl *)&_vftable_;
  puVar2 = (undefined4 *)&self->field_0x30;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_6;
    param_6 = param_6 + 4;
    puVar2 = puVar2 + 1;
  }
  return self;
}

// ==========================================================================
// IsEqual
// Address: 101473b0   Size: 127 bytes
// Mangled: ?IsEqual@CNodeExpression@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeExpression_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeExpression_IsEqual(CNodeExpression *self,CNode *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar2 = CNode__IsEqual((CNode *)self,param_1);
  if ((((((iVar2 == 0) || (*(int *)((int)&self->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
        (*(int *)&self->field_0x18 != *(int *)(param_1 + 0x18))) ||
       ((*(int *)((int)&self->field_0x18 + 4) != *(int *)(param_1 + 0x1c) ||
        (*(int *)&self->field_0x28 != *(int *)(param_1 + 0x28))))) ||
      ((bVar1 = TokenEqual((int *)&self->field_0x30,(int *)(param_1 + 0x30)),
       CONCAT31(extraout_var,bVar1) == 0 ||
       ((iVar2 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar2 == 0 ||
        (iVar2 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar2 == 0)))))) ||
     (iVar2 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar2 == 0)) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// Copy
// Address: 10147440   Size: 207 bytes
// Mangled: ?Copy@CNodeExpression@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeExpression * __thiscall
   D3DXShader_CNodeExpression_Copy(void) */

CNodeExpression * __thiscall D3DXShader_CNodeExpression_Copy(CNodeExpression *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeExpression *pCVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pCVar3 = (CNodeExpression *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x50,0x10);
  if ((pCVar3 == (CNodeExpression *)0x0) ||
     (pCVar3 = (CNodeExpression *)(pCVar3), pCVar3 == (CNodeExpression *)0x0)) {
    return (CNodeExpression *)0x0;
  }
  *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = *(undefined4 *)((int)&self->field_0x10 + 4);
  *(undefined4 *)&pCVar3->field_0x18 = *(undefined4 *)&self->field_0x18;
  *(undefined4 *)((int)&pCVar3->field_0x18 + 4) = *(undefined4 *)((int)&self->field_0x18 + 4);
  *(undefined4 *)&pCVar3->field_0x28 = *(undefined4 *)&self->field_0x28;
  puVar5 = (undefined4 *)&self->field_0x30;
  puVar6 = (undefined4 *)&pCVar3->field_0x30;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if (*(int **)&self->field_0x10 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x10 + 4);
    CNodeVariable__Print(pCVar1);
    iVar4 = ((code)pCVar1)();
    *(int *)&pCVar3->field_0x10 = iVar4;
    if (iVar4 == 0) {
      return (CNodeExpression *)0x0;
    }
  }
  if (*(int **)&self->field_0x20 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x20 + 4);
    CNodeVariable__Print(pCVar1);
    iVar4 = ((code)pCVar1)();
    *(int *)&pCVar3->field_0x20 = iVar4;
    if (iVar4 == 0) {
      return (CNodeExpression *)0x0;
    }
  }
  piVar2 = *(int **)((int)&self->field_0x20 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    CNodeVariable__Print(pCVar1);
    iVar4 = ((code)pCVar1)();
    *(int *)((int)&pCVar3->field_0x20 + 4) = iVar4;
    if (iVar4 == 0) {
      pCVar3 = (CNodeExpression *)0x0;
    }
  }
  return pCVar3;
}

