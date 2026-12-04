// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeStatement
#include "../compat.h"

// ==========================================================================
// CNodeStatement__CNodeStatement
// Address: 101471a2   Size: 39 bytes
// Mangled: ??0CNodeStatement@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeStatement_CNodeStatement(void) */

CNodeStatement * __thiscall D3DXShader_CNodeStatement_CNodeStatement(CNodeStatement *self)

{
  *(undefined4 *)&self->field_0x4 = 0xc;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  self->vftable = (CNodeStatement_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// IsEqual
// Address: 101471d0   Size: 102 bytes
// Mangled: ?IsEqual@CNodeStatement@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeStatement_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeStatement_IsEqual(CNodeStatement *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (*(int *)&self->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) ||
     ((iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0 ||
      (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) {
    return 0;
  }
  iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// Copy
// Address: 10147240   Size: 207 bytes
// Mangled: ?Copy@CNodeStatement@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeStatement * __thiscall
   D3DXShader_CNodeStatement_Copy(void) */

CNodeStatement * __thiscall D3DXShader_CNodeStatement_Copy(CNodeStatement *self)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeStatement *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeStatement *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x24,0x10);
  if ((pCVar3 == (CNodeStatement *)0x0) ||
     (pCVar3 = (CNodeStatement *)(pCVar3), pCVar3 == (CNodeStatement *)0x0)) {
    return (CNodeStatement *)0x0;
  }
  *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&self->field_0x10;
  piVar1 = *(int **)((int)&self->field_0x10 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable__Print(pCVar2);
    iVar4 = ((code)pCVar2)();
    *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  if (*(int **)&self->field_0x18 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 4);
    CNodeVariable__Print(pCVar2);
    iVar4 = ((code)pCVar2)();
    *(int *)&pCVar3->field_0x18 = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  piVar1 = *(int **)((int)&self->field_0x18 + 4);
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    CNodeVariable__Print(pCVar2);
    iVar4 = ((code)pCVar2)();
    *(int *)((int)&pCVar3->field_0x18 + 4) = iVar4;
    if (iVar4 == 0) {
      return (CNodeStatement *)0x0;
    }
  }
  if (*(int **)&self->field_0x20 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)&self->field_0x20 + 4);
    CNodeVariable__Print(pCVar2);
    iVar4 = ((code)pCVar2)();
    *(int *)&pCVar3->field_0x20 = iVar4;
    if (iVar4 == 0) {
      pCVar3 = (CNodeStatement *)0x0;
    }
  }
  return pCVar3;
}

