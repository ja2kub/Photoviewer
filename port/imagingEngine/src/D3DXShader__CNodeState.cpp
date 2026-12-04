// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeState
#include "../compat.h"

// ==========================================================================
// IsEqual
// Address: 10147760   Size: 79 bytes
// Mangled: ?IsEqual@CNodeState@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeState_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeState_IsEqual(CNodeState *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (((iVar1 == 0) || (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
     (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// Copy
// Address: 101477c0   Size: 179 bytes
// Mangled: ?Copy@CNodeState@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeState * __thiscall D3DXShader_CNodeState_Copy(void) */

CNodeState * __thiscall D3DXShader_CNodeState_Copy(CNodeState *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  CNodeState *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeState *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x1c,0x10);
  if (pCVar3 == (CNodeState *)0x0) {
LAB_1014786c:
    pCVar3 = (CNodeState *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 0x10;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)&pCVar3->field_0xc = 0;
    pCVar3->vftable = (CNodeState_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    if (*(int **)&self->field_0x10 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x10 + 4);
      CNodeVariable__Print(pCVar1);
      iVar4 = ((code)pCVar1)();
      *(int *)&pCVar3->field_0x10 = iVar4;
      if (iVar4 == 0) goto LAB_1014786c;
    }
    piVar2 = *(int **)((int)&self->field_0x10 + 4);
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
      CNodeVariable__Print(pCVar1);
      iVar4 = ((code)pCVar1)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_1014786c;
    }
    if (*(int **)&self->field_0x18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 4);
      CNodeVariable__Print(pCVar1);
      iVar4 = ((code)pCVar1)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeState *)0x0;
      }
    }
  }
  return pCVar3;
}

