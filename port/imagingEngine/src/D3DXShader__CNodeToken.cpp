// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeToken
#include "../compat.h"

// ==========================================================================
// CNodeToken__CNodeToken
// Address: 10146491   Size: 47 bytes
// Mangled: ??0CNodeToken@D3DXShader@@QAE@PBUD3DXTOKEN@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeToken_CNodeToken(struct D3DXTOKEN const *) */

void __thiscall D3DXShader_CNodeToken_CNodeToken(CNodeToken *self,D3DXTOKEN *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x4 = 3;
  self->vftable = (CNodeToken_vtbl *)&_vftable_;
  puVar2 = (undefined4 *)&self->field_0x10;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar2 = puVar2 + 1;
  }
  return;
}

// ==========================================================================
// IsEqual
// Address: 101464d0   Size: 49 bytes
// Mangled: ?IsEqual@CNodeToken@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeToken_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeToken_IsEqual(CNodeToken *self,CNode *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = CNode__IsEqual((CNode *)self,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = TokenEqual((int *)&self->field_0x10,(int *)(param_1 + 0x10));
    uVar3 = (uint)(CONCAT31(extraout_var,bVar1) != 0);
  }
  return uVar3;
}

// ==========================================================================
// Copy
// Address: 10146510   Size: 64 bytes
// Mangled: ?Copy@CNodeToken@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeToken * __thiscall D3DXShader_CNodeToken_Copy(void) */

CNodeToken * __thiscall D3DXShader_CNodeToken_Copy(CNodeToken *self)

{
  CNodeToken *pCVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  pCVar1 = (CNodeToken *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x30,0x10);
  if (pCVar1 == (CNodeToken *)0x0) {
    return (CNodeToken *)0x0;
  }
  *(undefined4 *)&pCVar1->field_0x8 = 0;
  *(undefined4 *)((int)&pCVar1->field_0x8 + 4) = 0;
  *(undefined4 *)&pCVar1->field_0x4 = 3;
  pCVar1->vftable = (CNodeToken_vtbl *)&_vftable_;
  puVar3 = (undefined4 *)&self->field_0x10;
  puVar4 = (undefined4 *)&pCVar1->field_0x10;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return pCVar1;
}

