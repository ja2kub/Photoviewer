// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeUsage
#include "../compat.h"

// ==========================================================================
// CNodeUsage__CNodeUsage
// Address: 10146969   Size: 50 bytes
// Mangled: ??0CNodeUsage@D3DXShader@@QAE@KPAVCNode@1@0@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeUsage_CNodeUsage(unsigned long,class CNode
   *,class CNode *) */

CNodeUsage * __thiscall
D3DXShader_CNodeUsage_CNodeUsage(CNodeUsage *self,ulong param_1,CNode *param_2,CNode *param_3)

{
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(ulong *)&self->field_0x10 = param_1;
  *(CNode **)((int)&self->field_0x10 + 4) = param_2;
  *(CNode **)&self->field_0x18 = param_3;
  *(undefined4 *)&self->field_0x4 = 7;
  self->vftable = (CNodeUsage_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// IsEqual
// Address: 101469b0   Size: 72 bytes
// Mangled: ?IsEqual@CNodeUsage@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeUsage_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeUsage_IsEqual(CNodeUsage *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if (((iVar1 == 0) || (*(int *)&self->field_0x10 != *(int *)(param_1 + 0x10))) ||
     (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)) {
    return 0;
  }
  iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// Copy
// Address: 10146a00   Size: 148 bytes
// Mangled: ?Copy@CNodeUsage@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeUsage * __thiscall D3DXShader_CNodeUsage_Copy(void) */

CNodeUsage * __thiscall D3DXShader_CNodeUsage_Copy(CNodeUsage *self)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeUsage *pCVar3;
  int iVar4;
  
  pCVar3 = (CNodeUsage *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x1c,0x10);
  if (pCVar3 == (CNodeUsage *)0x0) {
LAB_10146a8d:
    pCVar3 = (CNodeUsage *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 7;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = 0;
    pCVar3->vftable = (CNodeUsage_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    *(undefined4 *)&pCVar3->field_0x10 = *(undefined4 *)&self->field_0x10;
    piVar1 = *(int **)((int)&self->field_0x10 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable__Print(pCVar2);
      iVar4 = ((code)pCVar2)();
      *(int *)((int)&pCVar3->field_0x10 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_10146a8d;
    }
    if (*(int **)&self->field_0x18 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 4);
      CNodeVariable__Print(pCVar2);
      iVar4 = ((code)pCVar2)();
      *(int *)&pCVar3->field_0x18 = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeUsage *)0x0;
      }
    }
  }
  return pCVar3;
}

