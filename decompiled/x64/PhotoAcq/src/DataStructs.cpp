// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs
#include "../types.h"

// ==========================================================================
// DataStructs::ShiftLeftIfAfterItemInSameGroup
// Address: 18008cbb0   Size: 184 bytes
// Mangled: ?ShiftLeftIfAfterItemInSameGroup@DataStructs@@YAXPEBVGroupedDataSet@1@AEBUGroupedDataSetPosition@1@PEAU31@@Z
// ==========================================================================
/* void __cdecl DataStructs::ShiftLeftIfAfterItemInSameGroup(class DataStructs::GroupedDataSet const
   * __ptr64,struct DataStructs::GroupedDataSetPosition const & __ptr64,struct
   DataStructs::GroupedDataSetPosition * __ptr64) */

void __cdecl
DataStructs::ShiftLeftIfAfterItemInSameGroup
          (GroupedDataSet *param_1,GroupedDataSetPosition *param_2,GroupedDataSetPosition *param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = GroupedDataSet::IsValidPosition(param_1,param_3);
  if (bVar1) {
    uVar2 = *(uint *)param_3;
    uVar4 = *(uint *)param_2 >> 0x12;
    if (uVar4 != uVar2 >> 0x12) {
      return;
    }
    uVar5 = *(uint *)param_2 & 0x3ffff;
    if (uVar5 < (uVar2 & 0x3ffff)) {
      uVar2 = (uVar2 - 1 ^ uVar2) & 0x3ffff ^ uVar2;
    }
    else {
      if (uVar5 != (uVar2 & 0x3ffff)) {
        return;
      }
      uVar3 = GroupedDataSet::NumItemsInGroup(param_1,uVar4);
      if ((*(uint *)param_2 & 0x3ffff) + 1 < uVar3) {
        return;
      }
      uVar2 = *(uint *)param_3;
      if ((uVar2 & 0x3ffff) == 0) {
        bVar1 = GroupedDataSet::GetNextPosition(param_1,param_3);
        if (bVar1) {
          return;
        }
        bVar1 = GroupedDataSet::GetPrevPosition(param_1,param_3);
        if (bVar1) {
          return;
        }
        goto LAB_18008cc50;
      }
      uVar2 = (uVar2 - 1 ^ uVar2) & 0x3ffff ^ uVar2;
    }
    *(uint *)param_3 = uVar2;
  }
  else {
LAB_18008cc50:
    *(undefined4 *)param_3 = 0xffffffff;
  }
  return;
}

