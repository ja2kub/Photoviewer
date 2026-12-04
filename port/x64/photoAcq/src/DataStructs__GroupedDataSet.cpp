// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs__GroupedDataSet
#include "../types.h"

// ==========================================================================
// DataStructs__GroupedDataSet__GroupedDataSet
// Address: 18008bacc   Size: 172 bytes
// Mangled: ??0GroupedDataSet@DataStructs@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DataStructs__GroupedDataSet__GroupedDataSet(void) __ptr64 */

GroupedDataSet * __thiscall DataStructs__GroupedDataSet__GroupedDataSet(GroupedDataSet *self)

{
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  *(undefined2 *)&self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((longlong)&self->field_0xc8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((longlong)&self->field_0xd0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xd8 = 0xffffffff;
  *(undefined4 *)&self->field_0xd0 = 0xffffffff;
  return self;
}

// ==========================================================================
// DataStructs__GroupedDataSet__dtor_GroupedDataSet
// Address: 18008bc28   Size: 98 bytes
// Mangled: ??1GroupedDataSet@DataStructs@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl DataStructs__GroupedDataSet__dtor_GroupedDataSet(void) __ptr64 */

void __thiscall DataStructs__GroupedDataSet__dtor_GroupedDataSet(GroupedDataSet *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&self->field_0xa8);
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&self->field_0x88);
  ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__dtor_CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
            ((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
              *)&self->field_0x68);
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&self->field_0x48);
  ATL__CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify__dtor_CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
            ((CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
              *)&self->field_0x20);
  self->field_0x8 = &PicList__Colors___vftable_;
  return;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18008bcd0   Size: 9 bytes
// Mangled: ??_EGroupedDataSet@DataStructs@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl DataStructs__GroupedDataSet::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
DataStructs__GroupedDataSet___vector_deleting_destructor__adjustor_8__
          (GroupedDataSet *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((GroupedDataSet *)&self[-1].field_0xd8,param_1);
  return pvVar1;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GhidraQ_scalar_deleting_destructor
// Address: 18008bce0   Size: 52 bytes
// Mangled: ??_GGroupedDataSet@DataStructs@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl DataStructs__GroupedDataSet::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
DataStructs__GroupedDataSet___scalar_deleting_destructor_(GroupedDataSet *self,uint param_1)

{
  GroupedDataSet__dtor_GroupedDataSet(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe0);
  }
  return self;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GetGroupInfoLogical
// Address: 18008be2c   Size: 41 bytes
// Mangled: ?GetGroupInfoLogical@GroupedDataSet@DataStructs@@AEAAAEAUGroupInfo@12@K@Z
// ==========================================================================
/* private: struct DataStructs__GroupedDataSet__GroupInfo & __ptr64 __cdecl
   DataStructs__GroupedDataSet__GetGroupInfoLogical(unsigned long) __ptr64 */

GroupInfo * __thiscall
DataStructs__GroupedDataSet__GetGroupInfoLogical(GroupedDataSet *self,ulong param_1)

{
  uint *puVar1;
  GroupInfo *pGVar2;
  
  puVar1 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                             ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0x88,
                              (ulonglong)param_1);
  pGVar2 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                         *)&self->field_0x68,(ulonglong)*puVar1);
  return pGVar2;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GetNextOccurance
// Address: 18008be5c   Size: 118 bytes
// Mangled: ?GetNextOccurance@GroupedDataSet@DataStructs@@QEBA_NAEAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__GroupedDataSet__GetNextOccurance(struct
   DataStructs__GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__GetNextOccurance(GroupedDataSet *self,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  ItemInfo *pIVar2;
  ulong local_res18 [4];
  
  local_res18[0] = 0xffffffff;
  bVar1 = LogicalToPhysical(self,param_1,local_res18);
  if (bVar1) {
    pIVar2 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                           *)&self->field_0x48,(ulonglong)local_res18[0]);
    local_res18[0] = 0xffffffff;
    bVar1 = PhysicalToLogical(self,*(ulong *)(pIVar2 + 8),(GroupedDataSetPosition *)local_res18);
    if ((bVar1) && (local_res18[0] != *(ulong *)param_1)) {
      *(ulong *)param_1 = local_res18[0];
      return true;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  return false;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GetNextPosition
// Address: 18008bedc   Size: 133 bytes
// Mangled: ?GetNextPosition@GroupedDataSet@DataStructs@@QEBA_NAEAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__GroupedDataSet__GetNextPosition(struct
   DataStructs__GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__GetNextPosition(GroupedDataSet *self,GroupedDataSetPosition *param_1)

{
}

// ==========================================================================
// DataStructs__GroupedDataSet__GetOccuranceFromClientIndex
// Address: 18008bf68   Size: 66 bytes
// Mangled: ?GetOccuranceFromClientIndex@GroupedDataSet@DataStructs@@QEBA_NKAEAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__GroupedDataSet__GetOccuranceFromClientIndex(unsigned
   long,struct DataStructs__GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__GetOccuranceFromClientIndex
          (GroupedDataSet *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  ulong *puVar2;
  
  bVar1 = false;
  if ((ulonglong)(param_1 < *(ulonglong *)((char *)&self->field_0xb0))) {
    puVar2 = (ulong *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0xa8,
                                 (ulonglong)param_1);
    bVar1 = PhysicalToLogical(self,*puVar2,param_2);
  }
  return bVar1;
}

// ==========================================================================
// DataStructs__GroupedDataSet__GetPrevPosition
// Address: 18008bfb4   Size: 113 bytes
// Mangled: ?GetPrevPosition@GroupedDataSet@DataStructs@@QEBA_NAEAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__GroupedDataSet__GetPrevPosition(struct
   DataStructs__GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__GetPrevPosition(GroupedDataSet *self,GroupedDataSetPosition *param_1)

{
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrAddGroup
// Address: 18008c108   Size: 50 bytes
// Mangled: ?HrAddGroup@GroupedDataSet@DataStructs@@QEAAJPEBG_KAEAK@Z
// ==========================================================================
/* public: long __cdecl DataStructs__GroupedDataSet__HrAddGroup(unsigned short const *
   __ptr64,unsigned __int64,unsigned long & __ptr64) __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrAddGroup
          (GroupedDataSet *self,ushort *param_1,__uint64 param_2,ulong *param_3)

{
  ulong uVar1;
  long lVar2;
  
  *param_3 = 0xffffffff;
  uVar1 = *(ulong *)&self->field_0x90;
  lVar2 = HrInsertGroupAt(self,param_1,param_2,uVar1);
  if (-1 < lVar2) {
    *param_3 = uVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrAddItemToGroup
// Address: 18008c144   Size: 92 bytes
// Mangled: ?HrAddItemToGroup@GroupedDataSet@DataStructs@@QEAAJKK@Z
// ==========================================================================
/* public: long __cdecl DataStructs__GroupedDataSet__HrAddItemToGroup(unsigned long,unsigned long)
   __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrAddItemToGroup(GroupedDataSet *self,ulong param_1,ulong param_2)

{
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrInsertGroupAt
// Address: 18008c1a8   Size: 435 bytes
// Mangled: ?HrInsertGroupAt@GroupedDataSet@DataStructs@@QEAAJPEBG_KK@Z
// ==========================================================================
/* public: long __cdecl DataStructs__GroupedDataSet__HrInsertGroupAt(unsigned short const *
   __ptr64,unsigned __int64,unsigned long) __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrInsertGroupAt
          (GroupedDataSet *self,ushort *param_1,__uint64 param_2,ulong param_3)

{
  undefined8 *this_00;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint *puVar5;
  GroupInfo *pGVar6;
  int iVar7;
  __uint64 _Var8;
  uint uVar9;
  long lVar10;
  ulonglong uVar11;
  BatchWrites local_58 [8];
  undefined8 *local_50;
  
  uVar1 = *(uint *)&self->field_0x90;
  if ((((uVar1 < param_3) || (param_3 == 0xffffffff)) || (uVar1 == 0xffffffff)) ||
     (0x3ffe < uVar1 + 1)) {
    lVar10 = -0x7ff8ffa9;
  }
  else {
    uVar2 = *(uint *)&self->field_0x70;
    uVar11 = (ulonglong)uVar2;
    lVar10 = -0x7ff8fff2;
    _Var8 = param_2;
    BatchWrites__BatchWrites(local_58,self);
    this_00 = &self->field_0x68;
    local_50 = this_00;
    bVar4 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__SetCount((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                        *)this_00,(ulonglong)(uVar2 + 1),(int)_Var8);
    iVar7 = (int)_Var8;
    if (bVar4) {
      bVar4 = ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                          *)&self->field_0x88,(ulonglong)(uVar1 + 1),iVar7);
      iVar7 = (int)_Var8;
      if (bVar4) {
        uVar9 = uVar1;
        while (iVar7 = (int)_Var8, param_3 < uVar9) {
          puVar5 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                     ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0x88,
                                      (ulonglong)(uVar9 - 1));
          uVar3 = *puVar5;
          pGVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                                 *)this_00,(ulonglong)uVar3);
          *(uint *)pGVar6->pad_0x0 = uVar9;
          puVar5 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                     ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0x88,
                                      (ulonglong)uVar9);
          *puVar5 = uVar3;
          uVar9 = uVar9 - 1;
        }
        pGVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                               *)this_00,uVar11);
        *(ulong *)pGVar6->pad_0x0 = param_3;
        pGVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                               *)this_00,uVar11);
        *(__uint64 *)(pGVar6->pad_0x0 + 8) = param_2;
        pGVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                               *)this_00,uVar11);
        Base__String__operator_assign((String *)&pGVar6->field_0x10,param_1);
        puVar5 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                   ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0x88,
                                    (ulonglong)param_3);
        *puVar5 = uVar2;
        lVar10 = 0;
      }
    }
    if (lVar10 < 0) {
      ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__SetCount((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                  *)this_00,uVar11,iVar7);
      ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                  *)&self->field_0x88,(ulonglong)uVar1,iVar7);
      BatchWrites__dtor_BatchWrites(local_58);
    }
    else {
      Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast1Ret__void_unsigned_long
                ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x18,
                 IListViewNotify___vcall__24__flat______,param_3);
      BatchWrites__dtor_BatchWrites(local_58);
      lVar10 = 0;
    }
  }
  return lVar10;
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrInsertItemAt
// Address: 18008c384   Size: 106 bytes
// Mangled: ?HrInsertItemAt@GroupedDataSet@DataStructs@@QEAAJAEBUGroupedDataSetPosition@2@K@Z
// ==========================================================================
/* public: long __cdecl DataStructs__GroupedDataSet__HrInsertItemAt(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,unsigned long) __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrInsertItemAt
          (GroupedDataSet *self,GroupedDataSetPosition *param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  ulonglong uVar4;
  ulong local_res8 [2];
  
  uVar1 = *(uint *)param_1;
  uVar4 = (ulonglong)(uVar1 >> 0x12);
  if ((uVar4 < *(ulonglong *)((char *)&self->field_0x90))) {
    puVar3 = (ulong *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0x88,uVar4
                                );
    lVar2 = HrInsertItemAtEx(self,*puVar3,uVar1 & 0x3ffff,param_2,local_res8);
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrInsertItemAtEx
// Address: 18008c3f8   Size: 866 bytes
// Mangled: ?HrInsertItemAtEx@GroupedDataSet@DataStructs@@AEAAJKKKAEAK@Z
// ==========================================================================
/* private: long __cdecl DataStructs__GroupedDataSet__HrInsertItemAtEx(unsigned long,unsigned
   long,unsigned long,unsigned long & __ptr64) __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrInsertItemAtEx
          (GroupedDataSet *self,ulong param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  undefined8 *this_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  GroupInfo *pGVar7;
  undefined8 *this_01;
  ItemInfo *pIVar8;
  int *piVar9;
  uint *puVar10;
  ItemInfo *pIVar11;
  ulong *puVar12;
  long lVar13;
  __uint64 _Var14;
  uint uVar15;
  GroupedDataSet *local_res8;
  ulong local_res10;
  uint local_res18;
  ulong local_res20;
  bool local_97;
  uint local_94;
  uint local_8c;
  BatchWrites local_58 [8];
  CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
  *local_50;
  
  *param_4 = 0xffffffff;
  if ((ulonglong)self->field_0x70 <= (ulonglong)param_1) {
    return -0x7ff8ffa9;
  }
  local_res8 = self;
  local_res10 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  pGVar7 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                         *)&self->field_0x68,(ulonglong)param_1);
  this_01 = &pGVar7->field_0x18;
  uVar1 = *(uint *)&self->field_0x50;
  uVar15 = *(uint *)pGVar7[1].pad_0x0;
  if (uVar1 == 0xffffffff) {
    return -0x7ff8ffa9;
  }
  if (uVar15 == 0xffffffff) {
    return -0x7ff8ffa9;
  }
  if (0x3fffe < uVar15 + 1) {
    return -0x7ff8ffa9;
  }
  puVar10 = (uint *)((longlong)&self->field_0xc8 + 4);
  uVar2 = *puVar10;
  if (uVar1 <= uVar2) {
    local_8c = uVar1 + 1;
    local_94 = uVar1;
  }
  else {
    local_94 = uVar2;
    local_8c = uVar1;
  }
  local_97 = uVar1 > uVar2;
  if (uVar15 < local_res18) {
    return -0x7ff8ffa9;
  }
  BatchWrites__BatchWrites(local_58,self);
  if (((ulonglong)self->field_0xb0 <= (ulonglong)param_3) &&
     (bVar5 = ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                          *)&self->field_0xa8,(ulonglong)(param_3 + 1),param_2), !bVar5)) {
    BatchWrites__dtor_BatchWrites(local_58);
    return -0x7ff8fff2;
  }
  this_00 = &self->field_0x48;
  local_50 = (CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
              *)this_00;
  bVar5 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__SetCount((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                      *)this_00,(ulonglong)local_8c,param_2);
  if (bVar5) {
    bVar6 = ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                        *)this_01,(ulonglong)(uVar15 + 1),param_2);
    bVar5 = true;
    if (bVar6) goto LAB_18008c58e;
  }
  bVar5 = false;
LAB_18008c58e:
  if (bVar5) {
    if (local_97) {
      pIVar8 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                             *)this_00,(ulonglong)local_94);
      *puVar10 = *(uint *)(pIVar8 + 8);
    }
    pIVar8 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                           *)this_00,(ulonglong)local_94);
    uVar1 = local_res18;
    *(ulong *)(pIVar8 + 4) = param_1 << 0x12 | local_res18 & 0x3ffff;
    if (local_res18 < *(uint *)&pGVar7[1].field_0x18) {
      *(uint *)&pGVar7[1].field_0x18 = *(uint *)&pGVar7[1].field_0x18 + 1;
    }
    if (local_res18 < uVar15) {
      _Var14 = (__uint64)uVar15;
      do {
        uVar2 = uVar15 - 1;
        piVar9 = ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                           ((CAtlArray__int_ATL_CElementTraits_int *)this_01,(ulonglong)uVar2);
        iVar3 = *piVar9;
        piVar9 = ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                           ((CAtlArray__int_ATL_CElementTraits_int *)this_01,_Var14);
        *piVar9 = iVar3;
        puVar10 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                    ((CAtlArray__int_ATL_CElementTraits_int *)this_01,_Var14);
        pIVar11 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                                *)&self->field_0x48,(ulonglong)*puVar10);
        *(uint *)(pIVar11 + 4) =
             *(uint *)(pIVar11 + 4) ^ (*(uint *)(pIVar11 + 4) ^ uVar15) & 0x3ffff;
        _Var14 = _Var14 - 1;
        uVar15 = uVar2;
      } while (uVar1 < uVar2);
      self = local_res8;
      param_3 = local_res20;
    }
    lVar13 = 0;
    puVar10 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                ((CAtlArray__int_ATL_CElementTraits_int *)this_01,
                                 (ulonglong)local_res18);
    *puVar10 = local_94;
    *(ulong *)pIVar8 = param_3;
    puVar12 = (ulong *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                 ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0xa8,
                                  (ulonglong)param_3);
    uVar4 = *puVar12;
    bVar5 = IsValidItemIDPhysical(self,uVar4);
    local_res10 = CONCAT31(GhidraSub((void *)&(local_res10), 1, 3),bVar5);
    if (bVar5) {
      pIVar11 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                              *)&self->field_0x48,(ulonglong)uVar4);
      *(undefined4 *)(pIVar8 + 8) = *(undefined4 *)(pIVar11 + 8);
      *(uint *)(pIVar11 + 8) = local_94;
    }
    else {
      puVar10 = (uint *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                  ((CAtlArray__int_ATL_CElementTraits_int *)&self->field_0xa8,
                                   (ulonglong)param_3);
      *puVar10 = local_94;
      *(uint *)(pIVar8 + 8) = local_94;
      *(int *)&self->field_0xc8 = *(int *)&self->field_0xc8 + 1;
    }
    local_res8 = (GroupedDataSet *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),0xffffffff);
    PhysicalToLogical(self,local_94,(GroupedDataSetPosition *)&local_res8);
    Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast3Ret__void_DataStructs_GroupedDataSetPosition_const_ptr64_unsigned_long_unsigned_long
              ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x18,
               IListViewNotify___vcall__32__flat______,
               (GroupedDataSetPosition *)&local_res8,param_3,local_res10 & 0xff ^ 1);
    *param_4 = local_94;
  }
  else {
    ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__SetCount(local_50,(ulonglong)uVar1,param_2);
    ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                *)this_01,(ulonglong)uVar15,param_2);
    lVar13 = -0x7ff8fff2;
  }
  BatchWrites__dtor_BatchWrites(local_58);
  return lVar13;
}

// ==========================================================================
// DataStructs__GroupedDataSet__HrSimpleInsertItemAt
// Address: 18008c7c4   Size: 179 bytes
// Mangled: ?HrSimpleInsertItemAt@GroupedDataSet@DataStructs@@QEAAJKK@Z
// ==========================================================================
/* public: long __cdecl DataStructs__GroupedDataSet__HrSimpleInsertItemAt(unsigned long,unsigned
   long) __ptr64 */

long __thiscall
DataStructs__GroupedDataSet__HrSimpleInsertItemAt(GroupedDataSet *self,ulong param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  uint local_res8 [2];
  BatchWrites local_res20 [8];
  
  BatchWrites__BatchWrites(local_res20,self);
  uVar1 = *(uint *)&self->field_0x90;
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      lVar2 = HrAddGroup(self,(ushort *)0x0,0,local_res8);
      if (lVar2 < 0) goto LAB_18008c858;
    }
    local_res8[0] = param_1 & 0x3ffff;
    lVar2 = HrInsertItemAt(self,(GroupedDataSetPosition *)local_res8,param_2);
    if ((lVar2 < 0) && (uVar1 == 0)) {
      ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__SetCount((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                  *)&self->field_0x68,0,param_2);
      ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__SetCount((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                  *)&self->field_0x88,0,param_2);
    }
  }
  else {
    lVar2 = -0x7fffbffb;
  }
LAB_18008c858:
  BatchWrites__dtor_BatchWrites(local_res20);
  return lVar2;
}

// ==========================================================================
// DataStructs__GroupedDataSet__IsValidItemIDPhysical
// Address: 18008c880   Size: 37 bytes
// Mangled: ?IsValidItemIDPhysical@GroupedDataSet@DataStructs@@AEBA_NK@Z
// ==========================================================================
/* private: bool __cdecl DataStructs__GroupedDataSet__IsValidItemIDPhysical(unsigned long)const
   __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__IsValidItemIDPhysical(GroupedDataSet *self,ulong param_1)

{
  ItemInfo *pIVar1;
  
  if (((ulonglong)(param_1 < *(ulonglong *)((char *)&self->field_0x50))) &&
     (pIVar1 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                             *)&self->field_0x48,(ulonglong)param_1), *(int *)pIVar1 != -1)) {
    return true;
  }
  return false;
}

// ==========================================================================
// DataStructs__GroupedDataSet__IsValidPosition
// Address: 18008c8ac   Size: 51 bytes
// Mangled: ?IsValidPosition@GroupedDataSet@DataStructs@@QEBA_NAEBUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* public: bool __cdecl DataStructs__GroupedDataSet__IsValidPosition(struct
   DataStructs__GroupedDataSetPosition const & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__IsValidPosition(GroupedDataSet *self,GroupedDataSetPosition *param_1)

{
}

// ==========================================================================
// DataStructs__GroupedDataSet__LogicalToPhysical
// Address: 18008c8e8   Size: 85 bytes
// Mangled: ?LogicalToPhysical@GroupedDataSet@DataStructs@@AEBA_NAEBUGroupedDataSetPosition@2@AEAK@Z
// ==========================================================================
/* private: bool __cdecl DataStructs__GroupedDataSet__LogicalToPhysical(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,unsigned long & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__LogicalToPhysical
          (GroupedDataSet *self,GroupedDataSetPosition *param_1,ulong *param_2)

{
  bool bVar1;
  GroupInfo *pGVar2;
  ulong *puVar3;
  
  bVar1 = IsValidPosition(self,param_1);
  if (bVar1) {
    pGVar2 = GetGroupInfoLogical(self,*(uint *)param_1 >> 0x12);
    puVar3 = (ulong *)ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
                                ((CAtlArray__int_ATL_CElementTraits_int *)&pGVar2->field_0x18,
                                 (ulonglong)(*(uint *)param_1 & 0x3ffff));
    *param_2 = *puVar3;
  }
  return bVar1;
}

// ==========================================================================
// DataStructs__GroupedDataSet__NumItemsInGroup
// Address: 18008c944   Size: 32 bytes
// Mangled: ?NumItemsInGroup@GroupedDataSet@DataStructs@@QEBAKK@Z
// ==========================================================================
/* public: unsigned long __cdecl DataStructs__GroupedDataSet__NumItemsInGroup(unsigned long)const
   __ptr64 */

ulong __thiscall DataStructs__GroupedDataSet__NumItemsInGroup(GroupedDataSet *self,ulong param_1)

{
  ulong uVar1;
  GroupInfo *pGVar2;
  
  if ((ulonglong)(param_1 < *(ulonglong *)((char *)&self->field_0x90))) {
    pGVar2 = GetGroupInfoLogical(self,param_1);
    uVar1 = *(ulong *)pGVar2[1].pad_0x0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// DataStructs__GroupedDataSet__PhysicalToLogical
// Address: 18008c96c   Size: 99 bytes
// Mangled: ?PhysicalToLogical@GroupedDataSet@DataStructs@@AEBA_NKAEAUGroupedDataSetPosition@2@@Z
// ==========================================================================
/* private: bool __cdecl DataStructs__GroupedDataSet__PhysicalToLogical(unsigned long,struct
   DataStructs__GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
DataStructs__GroupedDataSet__PhysicalToLogical
          (GroupedDataSet *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  uint uVar1;
  bool bVar2;
  ItemInfo *pIVar3;
  GroupInfo *pGVar4;
  
  bVar2 = IsValidItemIDPhysical(self,param_1);
  if (bVar2) {
    pIVar3 = ATL__CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_ItemInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_ItemInfo
                           *)&self->field_0x48,(ulonglong)param_1);
    uVar1 = *(uint *)(pIVar3 + 4);
    *(uint *)param_2 = uVar1;
    pGVar4 = ATL__CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo__operator_index((CAtlArray__DataStructs_GroupedDataSet_GroupInfo_ATL_CElementTraits_DataStructs_GroupedDataSet_GroupInfo
                           *)&self->field_0x68,(ulonglong)(uVar1 >> 0x12));
    *(uint *)param_2 = *(int *)pGVar4->pad_0x0 << 0x12 | *(uint *)param_2 & 0x3ffff;
  }
  return bVar2;
}

