// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>
#include "../types.h"

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::FindNotify
// Address: 180048280   Size: 41 bytes
// Mangled: ?FindNotify@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@AEBAHPEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* private: int __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::FindNotify(struct DataStructs__IGroupedDataSetNotify *
   __ptr64)const __ptr64 */

int __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__FindNotify
          (AdviseImpl__DataStructs_IGroupedDataSetNotify *self,IGroupedDataSetNotify *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((ulonglong)self->field_0x10 <= uVar1) {
      return -1;
    }
    if (param_1 == *(IGroupedDataSetNotify **)(self->field_0x8 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  }
  return (int)uVar1;
}

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::BroadcastRet<void>
// Address: 180079850   Size: 109 bytes
// Mangled: ??$BroadcastRet@X@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXXZ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::BroadcastRet__void(void (__cdecl
   DataStructs__IGroupedDataSetNotify::*)(void) __ptr64) __ptr64 */

void __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastRet__void
          (AdviseImpl__DataStructs_IGroupedDataSetNotify *self,_func_void *param_1)

{
  bool bVar1;
  undefined8 local_res8;
  _func_void *local_res10;
  BroadcastWrapper local_28;
  
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = self->pad_0x0[0];
  local_28.field_0x10 = self->field_0x10;
  local_28.field_0x18 = 0;
  self->pad_0x0[0] = 1;
  local_res8 = 0;
  local_res10 = param_1;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)self, 8);
  while( true ) {
    bVar1 = BroadcastWrapper__GetNextNotify
                      (&local_28,(PtrRef__DataStructs_IGroupedDataSetNotify *)&local_res8);
    if (!bVar1) break;
    (*param_1)(local_res8);
  }
  PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&local_res8);
  BroadcastWrapper__dtor_BroadcastWrapper(&local_28);
  return;
}

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::HrUnadvise
// Address: 180080d3c   Size: 84 bytes
// Mangled: ?HrUnadvise@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAJPEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* public: long __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::HrUnadvise(struct DataStructs__IGroupedDataSetNotify *
   __ptr64) __ptr64 */

long __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__HrUnadvise
          (AdviseImpl__DataStructs_IGroupedDataSetNotify *self,IGroupedDataSetNotify *param_1)

{
  long lVar1;
  int iVar2;
  String *this_00;
  AdviseImpl__DataStructs_IGroupedDataSetNotify *pAVar3;
  __uint64 in_R8;
  
  if (param_1 == (IGroupedDataSetNotify *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    pAVar3 = self;
    iVar2 = FindNotify(self,param_1);
    if (iVar2 < 0) {
      lVar1 = -0x7ff8fb70;
    }
    else {
      if (self->pad_0x0[0] == '\0') {
        ATL__CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt((CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
                    *)&pAVar3->field_0x8,(longlong)iVar2,in_R8);
      }
      else {
        this_00 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                            ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                             &pAVar3->field_0x8,(longlong)iVar2);
        PtrRef__UIControls_IInPlaceEditNotify__Release
                  ((PtrRef__UIControls_IInPlaceEditNotify *)this_00);
        self->pad_0x0[1] = 1;
      }
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
// Address: 180089ec4   Size: 127 bytes
// Mangled: ??$Broadcast1Ret@XK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXK@ZK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::Broadcast1Ret__void_unsignedlong(void (__cdecl
   DataStructs__IGroupedDataSetNotify::*)(unsigned long) __ptr64,unsigned long) __ptr64 */

void __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast1Ret__void_unsigned_long
          (AdviseImpl__DataStructs_IGroupedDataSetNotify *self,_func_void_ulong *param_1,
          ulong param_2)

{
  bool bVar1;
  undefined8 local_res8;
  _func_void_ulong *local_res10;
  ulong local_res18;
  BroadcastWrapper local_28;
  
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = self->pad_0x0[0];
  local_28.field_0x10 = self->field_0x10;
  local_28.field_0x18 = 0;
  self->pad_0x0[0] = 1;
  local_res8 = 0;
  local_res10 = param_1;
  local_res18 = param_2;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)self, 8);
  while( true ) {
    bVar1 = BroadcastWrapper__GetNextNotify
                      (&local_28,(PtrRef__DataStructs_IGroupedDataSetNotify *)&local_res8);
    if (!bVar1) break;
    (*param_1)((ulong)local_res8);
  }
  PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&local_res8);
  BroadcastWrapper__dtor_BroadcastWrapper(&local_28);
  return;
}

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::Broadcast3Ret<void,DataStructs__GroupedDataSetPosition_const&___ptr64,unsigned_long,unsigned_long>
// Address: 180089f58   Size: 141 bytes
// Mangled: ??$Broadcast3Ret@XAEBUGroupedDataSetPosition@DataStructs@@KK@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAAXP8IGroupedDataSetNotify@DataStructs@@EAAXAEBUGroupedDataSetPosition@3@KK@Z0KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::Broadcast3Ret<void,struct
   DataStructs__GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long>(void (__cdecl
   DataStructs__IGroupedDataSetNotify::*)(struct DataStructs__GroupedDataSetPosition const &
   __ptr64,unsigned long,unsigned long) __ptr64,struct DataStructs__GroupedDataSetPosition const &
   __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast3Ret__void_DataStructs_GroupedDataSetPosition_const_ptr64_unsigned_long_unsigned_long
          (AdviseImpl__DataStructs_IGroupedDataSetNotify *self,
          _func_void_GroupedDataSetPosition_ptr_ulong_ulong *param_1,GroupedDataSetPosition *param_2
          ,ulong param_3,ulong param_4)

{
  bool bVar1;
  GroupedDataSetPosition *local_res8;
  _func_void_GroupedDataSetPosition_ptr_ulong_ulong *local_res10;
  GroupedDataSetPosition *local_res18;
  ulong local_res20;
  BroadcastWrapper local_38;
  
  GhidraSub((void *)&(local_38.field_0x8), 0, 1) = self->pad_0x0[0];
  local_38.field_0x10 = self->field_0x10;
  local_38.field_0x18 = 0;
  self->pad_0x0[0] = 1;
  local_res8 = (GroupedDataSetPosition *)0x0;
  local_res10 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)self, 8);
  while( true ) {
    bVar1 = BroadcastWrapper__GetNextNotify
                      (&local_38,(PtrRef__DataStructs_IGroupedDataSetNotify *)&local_res8);
    if (!bVar1) break;
    (*param_1)(local_res8,(ulong)param_2,param_3);
  }
  PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&local_res8);
  BroadcastWrapper__dtor_BroadcastWrapper(&local_38);
  return;
}

