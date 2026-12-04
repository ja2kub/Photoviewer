// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<PicList::IListViewNotify>
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
// Address: 100505b9   Size: 116 bytes
// Mangled: ?HrAdvise@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEJPAUIListViewNotify@PicList@@@Z
// ==========================================================================
/* public: long __thiscall Base::AdviseImpl<struct PicList::IListViewNotify>::HrAdvise(struct
   PicList::IListViewNotify *) */

long __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
          (AdviseImpl<PicList::IListViewNotify> *this,IListViewNotify *param_1)

{
  long lVar1;
  int iVar2;
  PtrRef<PicList::IListViewNotify> *pPVar3;
  uint uStack_28;
  AdviseImpl<PicList::IListViewNotify> *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100918b9;
  local_10 = ExceptionList;
  uStack_28 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_28;
  ExceptionList = &local_10;
  local_18 = this;
  if (param_1 == (IListViewNotify *)0x0) {
    local_14 = (undefined1 *)&uStack_28;
    lVar1 = FUN_10050638();
    return lVar1;
  }
  iVar2 = FindNotify(this,param_1);
  if (iVar2 < 0) {
    local_8 = 0;
    pPVar3 = (PtrRef<PicList::IListViewNotify> *)
             PtrRef<DataStructs::GroupedDataSet>::PtrRef<DataStructs::GroupedDataSet>
                       ((PtrRef<DataStructs::GroupedDataSet> *)&local_18,
                        (IGroupedDataSetNotify *)param_1);
    local_8 = CONCAT31(local_8._1_3_,1);
    ATL::
    CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
    ::Add((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
           *)(this->pad_0x0 + 4),pPVar3);
    PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
              ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
    lVar1 = FUN_10050638();
    return lVar1;
  }
  lVar1 = FUN_10050638();
  return lVar1;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::FindNotify
// Address: 1005067b   Size: 84 bytes
// Mangled: ?FindNotify@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@ABEHPAUIListViewNotify@PicList@@@Z
// ==========================================================================
/* private: int __thiscall Base::AdviseImpl<struct PicList::IListViewNotify>::FindNotify(struct
   PicList::IListViewNotify *)const  */

int __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::FindNotify
          (AdviseImpl<PicList::IListViewNotify> *this,IListViewNotify *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      if (param_1 == *(IListViewNotify **)(*(int *)(this->pad_0x0 + 4) + uVar1 * 4)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)&this->field_0x8);
  }
  return -1;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::PurgeNulls
// Address: 1007fd6a   Size: 111 bytes
// Mangled: ?PurgeNulls@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@AAEXXZ
// ==========================================================================
/* private: void __thiscall Base::AdviseImpl<struct PicList::IListViewNotify>::PurgeNulls(void) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::PurgeNulls(AdviseImpl<PicList::IListViewNotify> *this)

{
  uint uVar1;
  PhysicalID *pPVar2;
  uint extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009526f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (this->pad_0x0[1] != '\0') {
    uVar1 = *(uint *)&this->field_0x8;
    for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
      pPVar2 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)(this->pad_0x0 + 4),uVar3);
      if (*(int *)pPVar2 == 0) {
        local_8 = 0;
        ATL::
        CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
        ::RemoveAt((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
                    *)(this->pad_0x0 + 4),uVar3,extraout_ECX);
        FUN_1007fde8();
        return;
      }
    }
    this->pad_0x0[1] = '\0';
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,bool>
// Address: 100807f8   Size: 174 bytes
// Mangled: ??$Broadcast1Ret@X_N@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEXP8IListViewNotify@PicList@@AGX_N@Z0@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,bool>(void (__stdcall
   PicList::IListViewNotify::*)(bool),bool) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,bool>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_bool *param_1,bool param_2)

{
  bool bVar1;
  undefined3 in_stack_00000009;
  uint uStack_3c;
  AdviseImpl<PicList::IListViewNotify> *local_2c;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009537c;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_28 = this->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&this->field_0x8;
  local_1c = IAccessible::_vcall__48__flat______;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_2c = this;
  while( true ) {
    local_8 = 1;
    bVar1 = BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,_param_2);
    IAccessible::_vcall__48__flat______();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    PurgeNulls(local_2c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::ListViewScrollInfo_const&>
// Address: 100808be   Size: 174 bytes
// Mangled: ??$Broadcast1Ret@XABUListViewScrollInfo@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEXP8IListViewNotify@PicList@@AGXABUListViewScrollInfo@3@@Z0@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,struct PicList::ListViewScrollInfo const &>(void
   (__stdcall PicList::IListViewNotify::*)(struct PicList::ListViewScrollInfo const &),struct
   PicList::ListViewScrollInfo const &) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::ListViewScrollInfo_const&>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ListViewScrollInfo_ptr *param_1,
          ListViewScrollInfo *param_2)

{
  bool bVar1;
  uint uStack_3c;
  AdviseImpl<PicList::IListViewNotify> *local_2c;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100953b4;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_28 = this->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&this->field_0x8;
  local_1c = DataStructs::IGroupedDataSetNotify::_vcall__16__flat______;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_2c = this;
  while( true ) {
    local_8 = 1;
    bVar1 = BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,(uint)param_2);
    DataStructs::IGroupedDataSetNotify::_vcall__16__flat______();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    PurgeNulls(local_2c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::EMouseEvent>
// Address: 10080984   Size: 174 bytes
// Mangled: ??$Broadcast1Ret@XW4EMouseEvent@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEXP8IListViewNotify@PicList@@AGXW4EMouseEvent@3@@Z0@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,enum PicList::EMouseEvent>(void (__stdcall
   PicList::IListViewNotify::*)(enum PicList::EMouseEvent),enum PicList::EMouseEvent) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::EMouseEvent>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_EMouseEvent *param_1,
          EMouseEvent param_2)

{
  bool bVar1;
  uint uStack_3c;
  AdviseImpl<PicList::IListViewNotify> *local_2c;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100953ec;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_28 = this->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&this->field_0x8;
  local_1c = DataStructs::IGroupedDataSetNotify::_vcall__32__flat______;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_2c = this;
  while( true ) {
    local_8 = 1;
    bVar1 = BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,param_2);
    DataStructs::IGroupedDataSetNotify::_vcall__32__flat______();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    PurgeNulls(local_2c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
// Address: 10080a4a   Size: 177 bytes
// Mangled: ??$Broadcast2Ret@XKK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEXP8IListViewNotify@PicList@@AGXKK@ZKK@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast2Ret<void,unsigned long,unsigned long>(void (__stdcall
   PicList::IListViewNotify::*)(unsigned long,unsigned long),unsigned long,unsigned long) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ulong_ulong *param_1,ulong param_2,
          ulong param_3)

{
  bool bVar1;
  uint uStack_40;
  AdviseImpl<PicList::IListViewNotify> *local_30;
  char local_2c;
  undefined4 local_28;
  undefined4 local_24;
  code *local_20;
  ItemData *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  ItemData *local_8;
  
  puStack_c = &DAT_10095424;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_2c = this->pad_0x0[0];
  local_24 = 0;
  local_28 = *(undefined4 *)&this->field_0x8;
  local_20 = IAccessible::_vcall__44__flat______;
  this->pad_0x0[0] = 1;
  local_1c[0] = (ItemData *)0x0;
  local_30 = this;
  while( true ) {
    local_8 = (ItemData *)0x1;
    bVar1 = BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_30,(PtrRef<PicList::IListViewNotify> *)local_1c);
    if (!bVar1) break;
    local_8 = (ItemData *)CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c[0],param_2);
    IAccessible::_vcall__44__flat______();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)local_1c);
  if (local_2c == '\0') {
    local_30->pad_0x0[0] = 0;
    PurgeNulls(local_30);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 10082af3   Size: 174 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAEXP8IListViewNotify@PicList@@AGXK@ZK@Z
// ==========================================================================
/* public: void __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,unsigned long>(void (__stdcall
   PicList::IListViewNotify::*)(unsigned long),unsigned long) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,unsigned_long>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ulong *param_1,ulong param_2)

{
  bool bVar1;
  uint uStack_3c;
  AdviseImpl<PicList::IListViewNotify> *local_2c;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095625;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_28 = this->pad_0x0[0];
  local_20 = 0;
  local_24 = *(undefined4 *)&this->field_0x8;
  local_1c = DataStructs::IGroupedDataSetNotify::_vcall__24__flat______;
  this->pad_0x0[0] = 1;
  local_18 = (ItemData *)0x0;
  local_2c = this;
  while( true ) {
    local_8 = 1;
    bVar1 = BroadcastWrapper::GetNextNotify
                      ((BroadcastWrapper *)&local_2c,(PtrRef<PicList::IListViewNotify> *)&local_18);
    if (!bVar1) break;
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,param_2);
    DataStructs::IGroupedDataSetNotify::_vcall__24__flat______();
  }
  PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_18);
  if (local_28 == '\0') {
    local_2c->pad_0x0[0] = 0;
    PurgeNulls(local_2c);
  }
  ExceptionList = local_10;
  return;
}

