// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<PicList::IListViewNotify>
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
// Address: 1800486d8   Size: 163 bytes
// Mangled: ?HrAdvise@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAJPEAUIListViewNotify@PicList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl Base::AdviseImpl<struct PicList::IListViewNotify>::HrAdvise(struct
   PicList::IListViewNotify * __ptr64) __ptr64 */

long __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
          (AdviseImpl<PicList::IListViewNotify> *this,IListViewNotify *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  longlong *plVar6;
  PtrRef<DataStructs::IGroupedDataSetNotify> local_res10 [8];
  
  if (param_1 == (IListViewNotify *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    iVar5 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::FindNotify
                      ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)this,
                       (IGroupedDataSetNotify *)param_1);
    if (iVar5 < 0) {
      plVar6 = (longlong *)
               PtrRef<DataStructs::IGroupedDataSetNotify>::
               PtrRef<DataStructs::IGroupedDataSetNotify>(local_res10,(PhotoPickerList *)param_1);
      uVar1 = this->field_0x10;
      if ((ulonglong)this->field_0x18 <= uVar1) {
        bVar3 = ATL::
                CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                              *)&this->field_0x8,uVar1 + 1);
        if (!bVar3) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
        }
      }
      puVar2 = (undefined8 *)*plVar6;
      *(undefined8 **)(this->field_0x8 + uVar1 * 8) = puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)();
      }
      this->field_0x10 = this->field_0x10 + 1;
      PtrRef<UIControls::IInPlaceEditNotify>::Release
                ((PtrRef<UIControls::IInPlaceEditNotify> *)local_res10);
      lVar4 = 0;
    }
    else {
      lVar4 = 1;
    }
  }
  return lVar4;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::ListViewScrollInfo_const&___ptr64>
// Address: 1800795d0   Size: 137 bytes
// Mangled: ??$Broadcast1Ret@XAEBUListViewScrollInfo@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXAEBUListViewScrollInfo@3@@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct PicList::IListViewNotify>::Broadcast1Ret<void,struct
   PicList::ListViewScrollInfo const & __ptr64>(void (__cdecl PicList::IListViewNotify::*)(struct
   PicList::ListViewScrollInfo const & __ptr64) __ptr64,struct PicList::ListViewScrollInfo const &
   __ptr64) __ptr64 */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::
Broadcast1Ret<void,PicList::ListViewScrollInfo_const&___ptr64>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ListViewScrollInfo_ptr *param_1,
          ListViewScrollInfo *param_2)

{
  bool bVar1;
  IListViewNotify *local_res10;
  ListViewScrollInfo *local_res18;
  BroadcastWrapper local_30;
  
  local_30.field_0x8._0_1_ = this->pad_0x0[0];
  local_30.field_0x10 = this->field_0x10;
  local_30.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res10 = (IListViewNotify *)0x0;
  local_res18 = param_2;
  local_30.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
                      (&local_30,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res10);
    if (!bVar1) break;
    PicList::IListViewNotify::_vcall__32__flat______(local_res10);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res10);
  AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(&local_30);
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::EMouseEvent>
// Address: 18007966c   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@XW4EMouseEvent@PicList@@@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXW4EMouseEvent@3@@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct PicList::IListViewNotify>::Broadcast1Ret<void,enum
   PicList::EMouseEvent>(void (__cdecl PicList::IListViewNotify::*)(enum PicList::EMouseEvent)
   __ptr64,enum PicList::EMouseEvent) __ptr64 */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::EMouseEvent>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_EMouseEvent *param_1,
          EMouseEvent param_2)

{
  bool bVar1;
  IListViewNotify *local_res10;
  EMouseEvent local_res18;
  BroadcastWrapper local_30;
  
  local_30.field_0x8._0_1_ = this->pad_0x0[0];
  local_30.field_0x10 = this->field_0x10;
  local_30.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res10 = (IListViewNotify *)0x0;
  local_res18 = param_2;
  local_30.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
                      (&local_30,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res10);
    if (!bVar1) break;
    PicList::IListViewNotify::_vcall__64__flat______(local_res10);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res10);
  AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(&local_30);
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,bool>
// Address: 180079708   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@X_N@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAX_N@Z0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,bool>(void (__cdecl
   PicList::IListViewNotify::*)(bool) __ptr64,bool) __ptr64 */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,bool>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_bool *param_1,bool param_2)

{
  bool bVar1;
  IAccessible *local_res10;
  undefined1 local_res18;
  BroadcastWrapper local_30;
  
  local_30.field_0x8._0_1_ = this->pad_0x0[0];
  local_30.field_0x10 = this->field_0x10;
  local_30.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res10 = (IAccessible *)0x0;
  local_res18 = param_2;
  local_30.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
                      (&local_30,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res10);
    if (!bVar1) break;
    IAccessible::_vcall__96__flat______(local_res10);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res10);
  AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(&local_30);
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
// Address: 1800797a4   Size: 141 bytes
// Mangled: ??$Broadcast2Ret@XKK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXKK@ZKK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast2Ret<void,unsigned long,unsigned long>(void (__cdecl
   PicList::IListViewNotify::*)(unsigned long,unsigned long) __ptr64,unsigned long,unsigned long)
   __ptr64 */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ulong_ulong *param_1,ulong param_2,
          ulong param_3)

{
  bool bVar1;
  IListViewNotify *local_res10;
  ulong local_res18;
  ulong local_res20;
  BroadcastWrapper local_40;
  
  local_40.field_0x8._0_1_ = this->pad_0x0[0];
  local_40.field_0x10 = this->field_0x10;
  local_40.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res10 = (IListViewNotify *)0x0;
  local_res18 = param_2;
  local_res20 = param_3;
  local_40.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
                      (&local_40,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res10);
    if (!bVar1) break;
    PicList::IListViewNotify::_vcall__88__flat______(local_res10);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res10);
  AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(&local_40);
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::PurgeNulls
// Address: 1800833a0   Size: 124 bytes
// Mangled: ?PurgeNulls@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base::AdviseImpl<struct PicList::IListViewNotify>::PurgeNulls(void) __ptr64
    */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::PurgeNulls(AdviseImpl<PicList::IListViewNotify> *this)

{
  String *pSVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  __uint64 in_R8;
  
  if (this->pad_0x0[1] != '\0') {
    uVar3 = this->field_0x10;
    for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
      pSVar1 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x8,uVar2);
      if (*(longlong *)pSVar1 == 0) {
        ATL::
        CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
        ::RemoveAt((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
                    *)&this->field_0x8,uVar2,in_R8);
        uVar2 = uVar2 - 1;
        uVar3 = uVar3 - 1;
      }
    }
    this->pad_0x0[1] = '\0';
  }
  return;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 1800853e0   Size: 136 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QEAAXP8IListViewNotify@PicList@@EAAXK@ZK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::AdviseImpl<struct
   PicList::IListViewNotify>::Broadcast1Ret<void,unsigned long>(void (__cdecl
   PicList::IListViewNotify::*)(unsigned long) __ptr64,unsigned long) __ptr64 */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,unsigned_long>
          (AdviseImpl<PicList::IListViewNotify> *this,_func_void_ulong *param_1,ulong param_2)

{
  bool bVar1;
  IGroupedDataSetNotify *local_res10;
  ulong local_res18;
  BroadcastWrapper local_30;
  
  local_30.field_0x8._0_1_ = this->pad_0x0[0];
  local_30.field_0x10 = this->field_0x10;
  local_30.field_0x18 = 0;
  this->pad_0x0[0] = 1;
  local_res10 = (IGroupedDataSetNotify *)0x0;
  local_res18 = param_2;
  local_30.pad_0x0 = (undefined1  [8])this;
  while( true ) {
    bVar1 = AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
                      (&local_30,(PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_res10);
    if (!bVar1) break;
    DataStructs::IGroupedDataSetNotify::_vcall__48__flat______(local_res10);
  }
  PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_res10);
  AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(&local_30);
  return;
}

