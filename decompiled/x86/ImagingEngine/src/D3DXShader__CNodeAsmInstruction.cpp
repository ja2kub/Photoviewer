// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CNodeAsmInstruction
#include "../types.h"

// ==========================================================================
// D3DXShader::CNodeAsmInstruction::CNodeAsmInstruction
// Address: 101a6538   Size: 90 bytes
// Mangled: ??0CNodeAsmInstruction@D3DXShader@@QAE@PBUD3DXTOKEN@1@KKK@Z
// ==========================================================================
/* public: __thiscall D3DXShader::CNodeAsmInstruction::CNodeAsmInstruction(struct
   D3DXShader::D3DXTOKEN const *,unsigned long,unsigned long,unsigned long) */

CNodeAsmInstruction * __thiscall
D3DXShader::CNodeAsmInstruction::CNodeAsmInstruction
          (CNodeAsmInstruction *this,D3DXTOKEN *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x4 = 0x12;
  this->vftable = (CNodeAsmInstruction_vtbl *)&_vftable_;
  puVar2 = (undefined4 *)&this->field_0x10;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar2 = puVar2 + 1;
  }
  *(ulong *)&this->field_0x30 = param_2;
  *(ulong *)((int)&this->field_0x30 + 4) = param_3;
  *(ulong *)&this->field_0x38 = param_4;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CNodeAsmInstruction::Copy
// Address: 101a65a0   Size: 293 bytes
// Mangled: ?Copy@CNodeAsmInstruction@D3DXShader@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class D3DXShader::CNodeAsmInstruction * __thiscall
   D3DXShader::CNodeAsmInstruction::Copy(void) */

CNodeAsmInstruction * __thiscall D3DXShader::CNodeAsmInstruction::Copy(CNodeAsmInstruction *this)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  CNodeAsmInstruction *pCVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_c;
  int *local_8;
  
  pCVar3 = (CNodeAsmInstruction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x60,0x10);
  if (pCVar3 == (CNodeAsmInstruction *)0x0) {
LAB_101a66be:
    pCVar3 = (CNodeAsmInstruction *)0x0;
  }
  else {
    *(undefined4 *)&pCVar3->field_0x4 = 0x12;
    *(undefined4 *)&pCVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = 0;
    pCVar3->vftable = (CNodeAsmInstruction_vtbl *)&_vftable_;
    *(undefined4 *)&pCVar3->field_0x30 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x30 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x38 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x38 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x40 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x50 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x58 = 0;
    local_c = 0;
    puVar5 = (undefined4 *)&pCVar3->field_0x10;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)((int)&pCVar3->field_0x40 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x48 = 0;
    *(undefined4 *)((int)&pCVar3->field_0x48 + 4) = 0;
    *(undefined4 *)&pCVar3->field_0x50 = 0;
    puVar5 = (undefined4 *)&this->field_0x10;
    puVar6 = (undefined4 *)&pCVar3->field_0x10;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)&pCVar3->field_0x30 = *(undefined4 *)&this->field_0x30;
    *(undefined4 *)((int)&pCVar3->field_0x30 + 4) = *(undefined4 *)((int)&this->field_0x30 + 4);
    *(undefined4 *)&pCVar3->field_0x38 = *(undefined4 *)&this->field_0x38;
    *(undefined4 *)((int)&pCVar3->field_0x50 + 4) = *(undefined4 *)((int)&this->field_0x50 + 4);
    *(undefined4 *)&pCVar3->field_0x58 = *(undefined4 *)&this->field_0x58;
    piVar1 = *(int **)((int)&this->field_0x38 + 4);
    if (piVar1 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)((int)&pCVar3->field_0x38 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_101a66be;
    }
    if (*(int **)&this->field_0x40 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x40 + 4);
      CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)();
      *(int *)&pCVar3->field_0x40 = iVar4;
      if (iVar4 == 0) goto LAB_101a66be;
    }
    local_8 = (int *)((int)&pCVar3->field_0x40 + 4);
    do {
      piVar1 = *(int **)(((int)this - (int)pCVar3) + (int)local_8);
      if (piVar1 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
        CNodeVariable::Print(pCVar2);
        iVar4 = (*(code *)pCVar2)();
        *local_8 = iVar4;
        if (iVar4 == 0) goto LAB_101a66be;
      }
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_c < 4);
  }
  return pCVar3;
}

