// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SCommonAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::SCommonAssignment::CopyFrom
// Address: 10139c34   Size: 214 bytes
// Mangled: ?CopyFrom@SCommonAssignment@D3DXEffects@@QAEXPAUSAssignment@2@@Z
// ==========================================================================
/* public: void __thiscall D3DXEffects::SCommonAssignment::CopyFrom(struct D3DXEffects::SAssignment
   *) */

void __thiscall
D3DXEffects::SCommonAssignment::CopyFrom(SCommonAssignment *this,SAssignment *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  SCommonAssignment *pSVar4;
  
  pSVar4 = this;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pSVar4->pad_0x0 = 0;
    pSVar4 = (SCommonAssignment *)(pSVar4->pad_0x0 + 4);
  }
  *(SAssignment **)((int)&this->field_0x8 + 4) = param_1;
  *(undefined2 *)&this->field_0x10 = *(undefined2 *)(param_1->pad_0x48 + 10);
  uVar2 = *(uint *)&this->field_0x10;
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)((int)&param_1->field_0x60 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)(param_1->pad_0x48 + 0xc);
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 8);
  uVar1 = *(int *)((int)&param_1->field_0x28 + 4) << 0x10;
  uVar1 = (uVar2 ^ uVar1) & 0xfffeffff ^ uVar1;
  *(uint *)&this->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&param_1->field_0x28 + 4) << 0x10;
  uVar2 = (uVar1 ^ uVar2) & 0xfffdffff ^ uVar2;
  *(uint *)&this->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&param_1->field_0x28 + 4) << 10;
  uVar1 = (uVar2 ^ uVar1) & 0xfffbffff ^ uVar1;
  *(uint *)&this->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&param_1->field_0x28 + 4) << 10;
  uVar2 = (uVar1 ^ uVar2) & 0xfff7ffff ^ uVar2;
  *(uint *)&this->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&param_1->field_0x28 + 4) << 0xf;
  uVar1 = (uVar2 ^ uVar1) & 0xffefffff ^ uVar1;
  *(uint *)&this->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&param_1->field_0x28 + 4) << 0x12;
  uVar2 = (uVar1 ^ uVar2) & 0xffdfffff ^ uVar2;
  *(uint *)&this->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&param_1->field_0x28 + 4) << 0x12;
  *(uint *)&this->field_0x10 = (uVar2 ^ uVar1) & 0xffbfffff ^ uVar1;
  *(undefined2 *)((int)&this->field_0x10 + 4) = *(undefined2 *)(param_1->pad_0x48 + 8);
  *(undefined2 *)&this->field_0x10 = *(undefined2 *)(param_1->pad_0x48 + 10);
  *(uint *)&this->field_0x10 = *(uint *)&this->field_0x10 & 0xf87fffff;
  return;
}

