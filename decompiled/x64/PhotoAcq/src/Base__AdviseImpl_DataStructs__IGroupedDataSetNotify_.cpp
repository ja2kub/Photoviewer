// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::FindNotify
// Address: 180048280   Size: 41 bytes
// Mangled: ?FindNotify@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@AEBAHPEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* private: int __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::FindNotify(struct DataStructs::IGroupedDataSetNotify *
   __ptr64)const __ptr64 */

int __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::FindNotify
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,IGroupedDataSetNotify *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((ulonglong)this->field_0x10 <= uVar1) {
      return -1;
    }
    if (param_1 == *(IGroupedDataSetNotify **)(this->field_0x8 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  }
  return (int)uVar1;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
// Address: 180079850   Size: 109 bytes
// Mangled: ??$BroadcastRet@X@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXXZ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>(void (__cdecl
   DataStructs::IGroupedDataSetNotify::*)(void) __ptr64) __ptr64 */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,_func_void *param_1)

{
  bool bVar1;
  undefined8 local_res8;
  _func_void *local_res10;
  BroadcastWrapper local_28;
  
  local_28.field_0x8._0_1_ = this->pad_0x0[0];
  local_28.field_0x10 = this->field_0x10;
  local_28.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res8 = 0;
  local_res10 = param_1;
  local_28.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = BroadcastWrapper::GetNextNotify
                      (&local_28,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res8);
    if (!bVar1) break;
    (*param_1)(local_res8);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res8);
  BroadcastWrapper::~BroadcastWrapper(&local_28);
  return;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
// Address: 180080d3c   Size: 84 bytes
// Mangled: ?HrUnadvise@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAJPEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* public: long __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::HrUnadvise(struct DataStructs::IGroupedDataSetNotify *
   __ptr64) __ptr64 */

long __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,IGroupedDataSetNotify *param_1)

{
  long lVar1;
  int iVar2;
  String *this_00;
  AdviseImpl<DataStructs::IGroupedDataSetNotify> *pAVar3;
  __uint64 in_R8;
  
  if (param_1 == (IGroupedDataSetNotify *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    pAVar3 = this;
    iVar2 = FindNotify(this,param_1);
    if (iVar2 < 0) {
      lVar1 = -0x7ff8fb70;
    }
    else {
      if (this->pad_0x0[0] == '\0') {
        ATL::
        CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
        ::RemoveAt((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
                    *)&pAVar3->field_0x8,(longlong)iVar2,in_R8);
      }
      else {
        this_00 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                             &pAVar3->field_0x8,(longlong)iVar2);
        PtrRef<UIControls::IInPlaceEditNotify>::Release
                  ((PtrRef<UIControls::IInPlaceEditNotify> *)this_00);
        this->pad_0x0[1] = 1;
      }
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 180089ec4   Size: 127 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXK@ZK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned long>(void (__cdecl
   DataStructs::IGroupedDataSetNotify::*)(unsigned long) __ptr64,unsigned long) __ptr64 */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,_func_void_ulong *param_1,
          ulong param_2)

{
  bool bVar1;
  undefined8 local_res8;
  _func_void_ulong *local_res10;
  ulong local_res18;
  BroadcastWrapper local_28;
  
  local_28.field_0x8._0_1_ = this->pad_0x0[0];
  local_28.field_0x10 = this->field_0x10;
  local_28.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res8 = 0;
  local_res10 = param_1;
  local_res18 = param_2;
  local_28.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = BroadcastWrapper::GetNextNotify
                      (&local_28,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res8);
    if (!bVar1) break;
    (*param_1)((ulong)local_res8);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res8);
  BroadcastWrapper::~BroadcastWrapper(&local_28);
  return;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&___ptr64,unsigned_long,unsigned_long>
// Address: 180089f58   Size: 141 bytes
// Mangled: ??$Broadcast3Ret@XAEBUGroupedDataSetPosition@DataStructs@@KK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXAEBUGroupedDataSetPosition@3@KK@Z0KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::Broadcast3Ret<void,struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long>(void (__cdecl
   DataStructs::IGroupedDataSetNotify::*)(struct DataStructs::GroupedDataSetPosition const &
   __ptr64,unsigned long,unsigned long) __ptr64,struct DataStructs::GroupedDataSetPosition const &
   __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&___ptr64,unsigned_long,unsigned_long>
          (AdviseImpl<DataStructs::IGroupedDataSetNotify> *this,
          _func_void_GroupedDataSetPosition_ptr_ulong_ulong *param_1,GroupedDataSetPosition *param_2
          ,ulong param_3,ulong param_4)

{
  bool bVar1;
  GroupedDataSetPosition *local_res8;
  _func_void_GroupedDataSetPosition_ptr_ulong_ulong *local_res10;
  GroupedDataSetPosition *local_res18;
  ulong local_res20;
  BroadcastWrapper local_38;
  
  local_38.field_0x8._0_1_ = this->pad_0x0[0];
  local_38.field_0x10 = this->field_0x10;
  local_38.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res8 = (GroupedDataSetPosition *)0x0;
  local_res10 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  local_38.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = BroadcastWrapper::GetNextNotify
                      (&local_38,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res8);
    if (!bVar1) break;
    (*param_1)(local_res8,(ulong)param_2,param_3);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res8);
  BroadcastWrapper::~BroadcastWrapper(&local_38);
  return;
}

