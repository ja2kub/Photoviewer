// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CNodeProgram
#include "../compat.h"

// ==========================================================================
// CNodeProgram__CNodeProgram
// Address: 10146556   Size: 56 bytes
// Mangled: ??0CNodeProgram@D3DXShader@@QAE@IIIPAVCNode@1@@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CNodeProgram_CNodeProgram(unsigned int,unsigned int,unsigned
   int,class CNode *) */

CNodeProgram * __thiscall
D3DXShader_CNodeProgram_CNodeProgram
          (CNodeProgram *self,uint param_1,uint param_2,uint param_3,CNode *param_4)

{
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(uint *)&self->field_0x10 = param_1;
  *(uint *)((int)&self->field_0x10 + 4) = param_2;
  *(uint *)&self->field_0x18 = param_3;
  *(CNode **)((int)&self->field_0x18 + 4) = param_4;
  *(undefined4 *)&self->field_0x4 = 4;
  self->vftable = (CNodeProgram_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// IsEqual
// Address: 101465a0   Size: 74 bytes
// Mangled: ?IsEqual@CNodeProgram@D3DXShader@@UAEHPAVCNode@2@@Z
// ==========================================================================
/* public: virtual int __thiscall D3DXShader_CNodeProgram_IsEqual(class CNode *) */

int __thiscall D3DXShader_CNodeProgram_IsEqual(CNodeProgram *self,CNode *param_1)

{
  int iVar1;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  iVar1 = CNode__IsEqual((CNode *)self,param_1);
  if ((((iVar1 == 0) || (*(int *)&self->field_0x10 != *(int *)(param_1 + 0x10))) ||
      (*(int *)((int)&self->field_0x10 + 4) != *(int *)(param_1 + 0x14))) ||
     ((*(int *)&self->field_0x18 != *(int *)(param_1 + 0x18) ||
      (iVar1 = CNode__IsEqual(unaff_EDI,unaff_ESI), iVar1 == 0)))) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// Copy
// Address: 101465f0   Size: 119 bytes
// Mangled: ?Copy@CNodeProgram@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class CNodeProgram * __thiscall D3DXShader_CNodeProgram_Copy(void)
    */

CNodeProgram * __thiscall D3DXShader_CNodeProgram_Copy(CNodeProgram *self)

{
  int *piVar1;
  CNodeVariable *this_00;
  CNodeProgram *pCVar2;
  CNodeProgram *pCVar3;
  int iVar4;
  
  pCVar2 = (CNodeProgram *)D3DXCore_CAlloc_Alloc(s_pAlloc,0x20,0x10);
  pCVar3 = (CNodeProgram *)0x0;
  if (pCVar2 != (CNodeProgram *)0x0) {
    *(undefined4 *)&pCVar2->field_0x4 = 4;
    *(undefined4 *)&pCVar2->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar2->field_0x8 + 4) = 0;
    pCVar2->vftable = (CNodeProgram_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar2->field_0x10 = 0;
    *(undefined4 *)((int)&pCVar2->field_0x10 + 4) = 0;
    *(undefined4 *)&pCVar2->field_0x18 = 0;
    *(undefined4 *)((int)&pCVar2->field_0x18 + 4) = 0;
    *(undefined4 *)&pCVar2->field_0x10 = *(undefined4 *)&self->field_0x10;
    *(undefined4 *)((int)&pCVar2->field_0x10 + 4) = *(undefined4 *)((int)&self->field_0x10 + 4);
    *(undefined4 *)&pCVar2->field_0x18 = *(undefined4 *)&self->field_0x18;
    piVar1 = *(int **)((int)&self->field_0x18 + 4);
    pCVar3 = pCVar2;
    if (piVar1 != (int *)0x0) {
      this_00 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable__Print(this_00);
      iVar4 = ((code)this_00)();
      *(int *)((int)&pCVar2->field_0x18 + 4) = iVar4;
      if (iVar4 == 0) {
        pCVar3 = (CNodeProgram *)0x0;
      }
    }
  }
  return pCVar3;
}

