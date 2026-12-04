// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdviseImpl_DataStructs_IGroupedDataSetNotify
#include "../compat.h"

// ==========================================================================
// Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__HrUnadvise
// Address: 1007f912   Size: 139 bytes
// Mangled: ?HrUnadvise@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEJPAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* public: long __thiscall Base__AdviseImpl<struct
   IGroupedDataSetNotify>HrUnadvise(struct IGroupedDataSetNotify *) */

long __thiscall
Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__HrUnadvise
          (AdviseImpl_DataStructs_IGroupedDataSetNotify *self,IGroupedDataSetNotify *param_1)

{
  CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
  *this_00;
  ItemData *pIVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  PhysicalID *pPVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100951f1;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == (IGroupedDataSetNotify *)0x0) {
    lVar4 = FUN_1007f9a8();
    return lVar4;
  }
  uVar5 = AdviseImpl_PicList_IListViewNotify__FindNotify
                    ((AdviseImpl_PicList_IListViewNotify *)self,(IListViewNotify *)param_1);
  if ((int)uVar5 < 0) {
    lVar4 = FUN_1007f9a8();
    return lVar4;
  }
  local_8 = 0;
  this_00 = (CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
             *)(self->pad_0x0 + 4);
  if (self->pad_0x0[0] == '\0') {
    ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt(this_00,uVar5,(uint)this_00);
  }
  else {
    pPVar6 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                           *)this_00,uVar5);
    pIVar1 = *(ItemData **)pPVar6;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar3);
      (*pcVar2)();
      *(undefined4 *)pPVar6 = 0;
    }
    self->pad_0x0[1] = 1;
  }
  lVar4 = FUN_1007f9a8();
  return lVar4;
}

// ==========================================================================
// Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
// Address: 1007faef   Size: 165 bytes
// Mangled: ??$BroadcastRet@X@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXXZ@Z
// ==========================================================================
/* public: void __thiscall Base__AdviseImpl<struct
   IGroupedDataSetNotify>BroadcastRet<void>(void (__stdcall
   IGroupedDataSetNotify::*)(void)) */

void __thiscall
Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
          (AdviseImpl_DataStructs_IGroupedDataSetNotify *self,_func_void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 auStackY_c4 [128];
  AdviseImpl_DataStructs_IGroupedDataSetNotify *local_2c;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  ItemData *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  ItemData *local_8;
  
  puStack_c = &DAT_10095229;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = auStackY_c4 + 0x84;
  ExceptionList = &local_10;
  local_28 = self->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&self->field_0x8;
  self->pad_0x0[0] = 1;
  local_1c[0] = (ItemData *)0x0;
  local_2c = self;
  while( true ) {
    local_8 = (ItemData *)0x1;
    bVar1 = AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef_PicList_IListViewNotify *)local_1c);
    if (!bVar1) break;
    local_8 = (ItemData *)CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c[0],uVar2);
    (*param_1)();
  }
  PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)local_1c);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    AdviseImpl_PicList_IListViewNotify__PurgeNulls
              ((AdviseImpl_PicList_IListViewNotify *)local_2c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret
// Address: 10085ef5   Size: 168 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXK@ZK@Z
// ==========================================================================
/* public: void __thiscall Base__AdviseImpl<struct
   IGroupedDataSetNotify>Broadcast1Ret<void,unsigned long>(void (__stdcall
   IGroupedDataSetNotify::*)(unsigned long),unsigned long) */

void __thiscall
Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret
          (AdviseImpl_DataStructs_IGroupedDataSetNotify *self,_func_void_ulong *param_1,
          ulong param_2)

{
  bool bVar1;
  ItemData *pIVar2;
  uint uStack_38;
  AdviseImpl_DataStructs_IGroupedDataSetNotify *local_28;
  char local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009592d;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_24 = self->pad_0x0[0];
  local_1c = 0;
  local_20 = *(undefined4 *)&self->field_0x8;
  self->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_28 = self;
  while( true ) {
    local_8 = 1;
    bVar1 = AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__GetNextNotify
                      ((BroadcastWrapper *)&local_28,(PtrRef_PicList_IListViewNotify *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    pIVar2 = local_18;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,param_2);
    (*param_1)((ulong)pIVar2);
  }
  PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&local_18);
  if (local_24 == '\0') {
    local_28->pad_0x0[0] = 0;
    AdviseImpl_PicList_IListViewNotify__PurgeNulls
              ((AdviseImpl_PicList_IListViewNotify *)local_28);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast3Ret
// Address: 10085fa9   Size: 174 bytes
// Mangled: ??$Broadcast3Ret@XABUGroupedDataSetPosition@DataStructs@@KK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXABUGroupedDataSetPosition@3@KK@Z0KK@Z
// ==========================================================================
/* public: void __thiscall Base__AdviseImpl<struct
   IGroupedDataSetNotify>Broadcast3Ret<void,struct
   GroupedDataSetPosition const &,unsigned long,unsigned long>(void (__stdcall
   IGroupedDataSetNotify::*)(struct GroupedDataSetPosition const
   &,unsigned long,unsigned long),struct GroupedDataSetPosition const &,unsigned
   long,unsigned long) */

void __thiscall
AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast3Ret
          (AdviseImpl_DataStructs_IGroupedDataSetNotify *self,
          _func_void_GroupedDataSetPosition_ptr_ulong_ulong *param_1,GroupedDataSetPosition *param_2
          ,ulong param_3,ulong param_4)

{
  bool bVar1;
  ItemData *pIVar2;
  GroupedDataSetPosition *pGVar3;
  ulong uVar4;
  uint uStack_38;
  AdviseImpl_DataStructs_IGroupedDataSetNotify *local_28;
  char local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009b960;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_24 = self->pad_0x0[0];
  local_1c = 0;
  local_20 = *(undefined4 *)&self->field_0x8;
  self->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_28 = self;
  while( true ) {
    local_8 = 1;
    bVar1 = AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__GetNextNotify
                      ((BroadcastWrapper *)&local_28,(PtrRef_PicList_IListViewNotify *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    pIVar2 = local_18;
    pGVar3 = param_2;
    uVar4 = param_3;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)param_2);
    (*param_1)((GroupedDataSetPosition *)pIVar2,(ulong)pGVar3,uVar4);
  }
  PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&local_18);
  if (local_24 == '\0') {
    local_28->pad_0x0[0] = 0;
    AdviseImpl_PicList_IListViewNotify__PurgeNulls
              ((AdviseImpl_PicList_IListViewNotify *)local_28);
  }
  ExceptionList = local_10;
  return;
}

