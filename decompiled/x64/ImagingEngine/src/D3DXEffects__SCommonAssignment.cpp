// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::SCommonAssignment
#include "../types.h"

// ==========================================================================
// D3DXEffects::SCommonAssignment::CopyFrom
// Address: 1800ef464   Size: 218 bytes
// Mangled: ?CopyFrom@SCommonAssignment@D3DXEffects@@QEAAXPEAUSAssignment@2@@Z
// ==========================================================================
/* public: void __cdecl D3DXEffects::SCommonAssignment::CopyFrom(struct D3DXEffects::SAssignment *
   __ptr64) __ptr64 */

void __thiscall
D3DXEffects::SCommonAssignment::CopyFrom(SCommonAssignment *this,SAssignment *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(SAssignment **)((longlong)&this->field_0x10 + 4) = param_1;
  *(undefined2 *)((longlong)&this->field_0x18 + 4) = *(undefined2 *)(param_1->pad_0x78 + 6);
  *(undefined8 *)this->pad_0x0 = param_1[1].field_0x8;
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1->pad_0x78 + 8);
  this->field_0x8 = param_1->field_0x10;
  uVar2 = *(int *)&param_1->field_0x40 << 0x10;
  uVar2 = (uVar2 ^ *(uint *)((longlong)&this->field_0x18 + 4)) & 0xfffeffff ^ uVar2;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar2;
  uVar3 = *(int *)&param_1->field_0x40 << 0x10;
  uVar3 = (uVar2 ^ uVar3) & 0xfffdffff ^ uVar3;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar3;
  uVar2 = *(int *)&param_1->field_0x40 << 10;
  uVar2 = (uVar3 ^ uVar2) & 0xfffbffff ^ uVar2;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar2;
  uVar3 = *(int *)&param_1->field_0x40 << 10;
  uVar3 = (uVar2 ^ uVar3) & 0xfff7ffff ^ uVar3;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar3;
  uVar2 = *(int *)&param_1->field_0x40 << 0xf;
  uVar2 = (uVar3 ^ uVar2) & 0xffefffff ^ uVar2;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar2;
  uVar3 = *(int *)&param_1->field_0x40 << 0x12;
  uVar3 = (uVar2 ^ uVar3) & 0xffdfffff ^ uVar3;
  *(uint *)((longlong)&this->field_0x18 + 4) = uVar3;
  uVar2 = *(int *)&param_1->field_0x40 << 0x12;
  *(uint *)((longlong)&this->field_0x18 + 4) = (uVar3 ^ uVar2) & 0xffbfffff ^ uVar2;
  *(undefined2 *)&this->field_0x20 = *(undefined2 *)(param_1->pad_0x78 + 4);
  *(undefined2 *)((longlong)&this->field_0x18 + 4) = *(undefined2 *)(param_1->pad_0x78 + 6);
  puVar1 = (uint *)((longlong)&this->field_0x18 + 4);
  *puVar1 = *puVar1 & 0xf87fffff;
  return;
}

