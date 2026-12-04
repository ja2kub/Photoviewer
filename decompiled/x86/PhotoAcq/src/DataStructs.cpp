// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs
#include "../types.h"

// ==========================================================================
// DataStructs::ShiftDownIfAtOrBelowGroup
// Address: 1008783e   Size: 112 bytes
// Mangled: ?ShiftDownIfAtOrBelowGroup@DataStructs@@YGXPBVGroupedDataSet@1@KPAUGroupedDataSetPosition@1@@Z
// ==========================================================================
/* void __stdcall DataStructs::ShiftDownIfAtOrBelowGroup(class DataStructs::GroupedDataSet const
   *,unsigned long,struct DataStructs::GroupedDataSetPosition *) */

void DataStructs::ShiftDownIfAtOrBelowGroup
               (GroupedDataSet *param_1,ulong param_2,GroupedDataSetPosition *param_3)

{
  bool bVar1;
  GroupedDataSet *in_ECX;
  uint in_EDX;
  uint uVar2;
  uint local_8;
  
  uVar2 = *(uint *)param_1->pad_0x0;
  if (uVar2 >> 0x12 < in_EDX) {
    bVar1 = GroupedDataSet::IsValidPosition(in_ECX,(GroupedDataSetPosition *)param_1);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_1->pad_0x0 = 0xffffffff;
    return;
  }
  if (uVar2 >> 0x12 < 0x3fff) {
    local_8 = (uVar2 & 0xfffc0000) + 0x40000 | uVar2 & 0x3ffff;
    bVar1 = GroupedDataSet::IsValidPosition(in_ECX,(GroupedDataSetPosition *)&local_8);
    if (bVar1) {
      uVar2 = *(uint *)param_1->pad_0x0 + 0x40000;
      uVar2 = (uVar2 ^ *(uint *)param_1->pad_0x0) & 0x3ffff ^ uVar2;
      goto LAB_10087896;
    }
  }
  uVar2 = 0xffffffff;
LAB_10087896:
  *(uint *)param_1->pad_0x0 = uVar2;
  return;
}

// ==========================================================================
// DataStructs::ShiftRightIfAfterItemInSameGroup
// Address: 100878b4   Size: 111 bytes
// Mangled: ?ShiftRightIfAfterItemInSameGroup@DataStructs@@YGXPBVGroupedDataSet@1@ABUGroupedDataSetPosition@1@PAU31@@Z
// ==========================================================================
/* void __stdcall DataStructs::ShiftRightIfAfterItemInSameGroup(class DataStructs::GroupedDataSet
   const *,struct DataStructs::GroupedDataSetPosition const &,struct
   DataStructs::GroupedDataSetPosition *) */

void DataStructs::ShiftRightIfAfterItemInSameGroup
               (GroupedDataSet *param_1,GroupedDataSetPosition *param_2,
               GroupedDataSetPosition *param_3)

{
  bool bVar1;
  GroupedDataSet *in_ECX;
  uint uVar2;
  uint *in_EDX;
  uint local_8;
  
  local_8 = *(uint *)param_1->pad_0x0;
  if ((((local_8 ^ *in_EDX) & 0xfffc0000) != 0) || ((local_8 & 0x3ffff) < (*in_EDX & 0x3ffff))) {
    bVar1 = GroupedDataSet::IsValidPosition(in_ECX,(GroupedDataSetPosition *)param_1);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_1->pad_0x0 = 0xffffffff;
    return;
  }
  if ((local_8 & 0x3ffff) < 0x3ffff) {
    local_8 = (local_8 + 1 ^ local_8) & 0x3ffff ^ local_8;
    bVar1 = GroupedDataSet::IsValidPosition(in_ECX,(GroupedDataSetPosition *)&local_8);
    if (bVar1) {
      uVar2 = *(uint *)param_1->pad_0x0;
      uVar2 = (uVar2 + 1 ^ uVar2) & 0x3ffff ^ uVar2;
      goto LAB_1008790b;
    }
  }
  uVar2 = 0xffffffff;
LAB_1008790b:
  *(uint *)param_1->pad_0x0 = uVar2;
  return;
}

// ==========================================================================
// DataStructs::ShiftLeftIfAfterItemInSameGroup
// Address: 10087929   Size: 156 bytes
// Mangled: ?ShiftLeftIfAfterItemInSameGroup@DataStructs@@YGXPBVGroupedDataSet@1@ABUGroupedDataSetPosition@1@PAU31@@Z
// ==========================================================================
/* void __stdcall DataStructs::ShiftLeftIfAfterItemInSameGroup(class DataStructs::GroupedDataSet
   const *,struct DataStructs::GroupedDataSetPosition const &,struct
   DataStructs::GroupedDataSetPosition *) */

void DataStructs::ShiftLeftIfAfterItemInSameGroup
               (GroupedDataSet *param_1,GroupedDataSetPosition *param_2,
               GroupedDataSetPosition *param_3)

{
  bool bVar1;
  ulong uVar2;
  GroupedDataSet *in_ECX;
  uint uVar3;
  uint *in_EDX;
  uint uVar4;
  uint uVar5;
  
  bVar1 = GroupedDataSet::IsValidPosition(in_ECX,(GroupedDataSetPosition *)param_1);
  if (bVar1) {
    uVar3 = *(uint *)param_1->pad_0x0;
    uVar5 = *in_EDX >> 0x12;
    if (uVar5 != uVar3 >> 0x12) {
      return;
    }
    uVar4 = *in_EDX & 0x3ffff;
    if (uVar4 < (uVar3 & 0x3ffff)) {
      uVar5 = uVar3 - 1 ^ uVar3;
    }
    else {
      if (uVar4 != (uVar3 & 0x3ffff)) {
        return;
      }
      uVar2 = GroupedDataSet::NumItemsInGroup(in_ECX,uVar5);
      if ((*in_EDX & 0x3ffff) + 1 < uVar2) {
        return;
      }
      uVar3 = *(uint *)param_1->pad_0x0;
      if ((uVar3 & 0x3ffff) == 0) {
        bVar1 = GroupedDataSet::GetNextPosition(in_ECX,(GroupedDataSetPosition *)param_1);
        if (bVar1) {
          return;
        }
        bVar1 = GroupedDataSet::GetPrevPosition(in_ECX,(GroupedDataSetPosition *)param_1);
        if (bVar1) {
          return;
        }
        goto LAB_100879bb;
      }
      uVar5 = uVar3 - 1 ^ uVar3;
    }
    *(uint *)param_1->pad_0x0 = uVar5 & 0x3ffff ^ uVar3;
  }
  else {
LAB_100879bb:
    *(undefined4 *)param_1->pad_0x0 = 0xffffffff;
  }
  return;
}

