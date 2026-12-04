// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
// Address: 1007f912   Size: 139 bytes
// Mangled: ?HrUnadvise@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEJPAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* public: long __thiscall Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::HrUnadvise(struct DataStructs::IGroupedDataSetNotify *) */

long __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,IGroupedDataSetNotify *param_1)

{
  CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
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
  uVar5 = AdviseImpl<PicList::IListViewNotify>::FindNotify
                    ((AdviseImpl<PicList::IListViewNotify> *)this,(IListViewNotify *)param_1);
  if ((int)uVar5 < 0) {
    lVar4 = FUN_1007f9a8();
    return lVar4;
  }
  local_8 = 0;
  this_00 = (CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
             *)(this->pad_0x0 + 4);
  if (this->pad_0x0[0] == '\0') {
    ATL::
    CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
    ::RemoveAt(this_00,uVar5,(uint)this_00);
  }
  else {
    pPVar6 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)this_00,uVar5);
    pIVar1 = *(ItemData **)pPVar6;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,uVar3);
      (*pcVar2)();
      *(undefined4 *)pPVar6 = 0;
    }
    this->pad_0x0[1] = 1;
  }
  lVar4 = FUN_1007f9a8();
  return lVar4;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
// Address: 1007faef   Size: 165 bytes
// Mangled: ??$BroadcastRet@X@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXXZ@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>(void (__stdcall
   DataStructs::IGroupedDataSetNotify::*)(void)) */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,_func_void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 auStackY_c4 [128];
  AdviseImpl<DataStructs::IGroupedDataSetNotify> *local_2c;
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
  local_28 = this->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&this->field_0x8;
  this->pad_0x0[0] = 1;
  local_1c[0] = (ItemData *)0x0;
  local_2c = this;
  while( true ) {
    local_8 = (ItemData *)0x1;
    bVar1 = AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef<PicList::IListViewNotify> *)local_1c);
    if (!bVar1) break;
    local_8 = (ItemData *)CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c[0],uVar2);
    (*param_1)();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)local_1c);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    AdviseImpl<PicList::IListViewNotify>::PurgeNulls
              ((AdviseImpl<PicList::IListViewNotify> *)local_2c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 10085ef5   Size: 168 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXK@ZK@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned long>(void (__stdcall
   DataStructs::IGroupedDataSetNotify::*)(unsigned long),unsigned long) */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,_func_void_ulong *param_1,
          ulong param_2)

{
  bool bVar1;
  ItemData *pIVar2;
  uint uStack_38;
  AdviseImpl<DataStructs::IGroupedDataSetNotify> *local_28;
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
  local_24 = this->pad_0x0[0];
  local_1c = 0;
  local_20 = *(undefined4 *)&this->field_0x8;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_28 = this;
  while( true ) {
    local_8 = 1;
    bVar1 = AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_28,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    pIVar2 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,param_2);
    (*param_1)((ulong)pIVar2);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_24 == '\0') {
    local_28->pad_0x0[0] = 0;
    AdviseImpl<PicList::IListViewNotify>::PurgeNulls
              ((AdviseImpl<PicList::IListViewNotify> *)local_28);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&,unsigned_long,unsigned_long>
// Address: 10085fa9   Size: 174 bytes
// Mangled: ??$Broadcast3Ret@XABUGroupedDataSetPosition@DataStructs@@KK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QAEXP8IGroupedDataSetNotify@DataStructs@@AGXABUGroupedDataSetPosition@3@KK@Z0KK@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::Broadcast3Ret<void,struct
   DataStructs::GroupedDataSetPosition const &,unsigned long,unsigned long>(void (__stdcall
   DataStructs::IGroupedDataSetNotify::*)(struct DataStructs::GroupedDataSetPosition const
   &,unsigned long,unsigned long),struct DataStructs::GroupedDataSetPosition const &,unsigned
   long,unsigned long) */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&,unsigned_long,unsigned_long>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,
          _func_void_GroupedDataSetPosition_ptr_ulong_ulong *param_1,GroupedDataSetPosition *param_2
          ,ulong param_3,ulong param_4)

{
  bool bVar1;
  ItemData *pIVar2;
  GroupedDataSetPosition *pGVar3;
  ulong uVar4;
  uint uStack_38;
  AdviseImpl<DataStructs::IGroupedDataSetNotify> *local_28;
  char local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095965;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_24 = this->pad_0x0[0];
  local_1c = 0;
  local_20 = *(undefined4 *)&this->field_0x8;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_28 = this;
  while( true ) {
    local_8 = 1;
    bVar1 = AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_28,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    pIVar2 = local_18;
    pGVar3 = param_2;
    uVar4 = param_3;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,(uint)param_2);
    (*param_1)((GroupedDataSetPosition *)pIVar2,(ulong)pGVar3,uVar4);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_24 == '\0') {
    local_28->pad_0x0[0] = 0;
    AdviseImpl<PicList::IListViewNotify>::PurgeNulls
              ((AdviseImpl<PicList::IListViewNotify> *)local_28);
  }
  ExceptionList = local_10;
  return;
}

