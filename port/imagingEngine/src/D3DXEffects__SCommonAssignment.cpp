// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SCommonAssignment
#include "../compat.h"

// ==========================================================================
// SCommonAssignment__CopyFrom
// Address: 10139c34   Size: 214 bytes
// Mangled: ?CopyFrom@SCommonAssignment@D3DXEffects@@QAEXPAUSAssignment@2@@Z
// ==========================================================================
/* public: void __thiscall D3DXEffects_SCommonAssignment_CopyFrom(struct SAssignment
   *) */

void D3DXEffects_SCommonAssignment_CopyFrom(SCommonAssignment *self,SAssignment *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  SCommonAssignment *pSVar4;
  
  pSVar4 = self;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pSVar4->pad_0x0 = 0;
    pSVar4 = (SCommonAssignment *)(pSVar4->pad_0x0 + 4);
  }
  *(SAssignment **)((int)&self->field_0x8 + 4) = param_1;
  *(undefined2 *)&self->field_0x10 = *(undefined2 *)(GhidraSub(&(param_1), 0x48, 8) + 10);
  uVar2 = *(uint *)&self->field_0x10;
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x60, 8) + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)(GhidraSub(&(param_1), 0x48, 8) + 0xc);
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 8);
  uVar1 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 0x10;
  uVar1 = (uVar2 ^ uVar1) & 0xfffeffff ^ uVar1;
  *(uint *)&self->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 0x10;
  uVar2 = (uVar1 ^ uVar2) & 0xfffdffff ^ uVar2;
  *(uint *)&self->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 10;
  uVar1 = (uVar2 ^ uVar1) & 0xfffbffff ^ uVar1;
  *(uint *)&self->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 10;
  uVar2 = (uVar1 ^ uVar2) & 0xfff7ffff ^ uVar2;
  *(uint *)&self->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 0xf;
  uVar1 = (uVar2 ^ uVar1) & 0xffefffff ^ uVar1;
  *(uint *)&self->field_0x10 = uVar1;
  uVar2 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 0x12;
  uVar2 = (uVar1 ^ uVar2) & 0xffdfffff ^ uVar2;
  *(uint *)&self->field_0x10 = uVar2;
  uVar1 = *(int *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4) << 0x12;
  *(uint *)&self->field_0x10 = (uVar2 ^ uVar1) & 0xffbfffff ^ uVar1;
  *(undefined2 *)((int)&self->field_0x10 + 4) = *(undefined2 *)(GhidraSub(&(param_1), 0x48, 8) + 8);
  *(undefined2 *)&self->field_0x10 = *(undefined2 *)(GhidraSub(&(param_1), 0x48, 8) + 10);
  *(uint *)&self->field_0x10 = *(uint *)&self->field_0x10 & 0xf87fffff;
  return;
}

