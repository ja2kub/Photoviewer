// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate__ListViewInternalDataSetNotify
#include "../types.h"

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__Release
// Address: 180045870   Size: 9 bytes
// Mangled: ?Release@ListViewInternalDataSetNotify@PicListPrivate@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__Release(void) __ptr64 */

ulong __thiscall
PicListPrivate__ListViewInternalDataSetNotify__Release(ListViewInternalDataSetNotify *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify
// Address: 18008a004   Size: 70 bytes
// Mangled: ??1ListViewInternalDataSetNotify@PicListPrivate@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify(void) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify
          (ListViewInternalDataSetNotify *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__DataStructs__IGroupedDataSetNotify__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  Reset(self);
  ATL__CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify__dtor_CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
            ((CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
              *)&self->field_0x68);
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0x30);
  self->field_0x8 = &PicList__Colors___vftable_;
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18008a060   Size: 9 bytes
// Mangled: ??_EListViewInternalDataSetNotify@PicListPrivate@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__Gh_vector_deleting_destructorGh_adjustor_8
   (unsigned int) __ptr64 */

void * __thiscall
PicListPrivate__ListViewInternalDataSetNotify___vector_deleting_destructor__adjustor_8__
          (ListViewInternalDataSetNotify *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewInternalDataSetNotify *)&self[-1].field_0x68,param_1);
  return pvVar1;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_scalar_deleting_destructor
// Address: 18008a070   Size: 52 bytes
// Mangled: ??_GListViewInternalDataSetNotify@PicListPrivate@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicListPrivate__ListViewInternalDataSetNotify::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate__ListViewInternalDataSetNotify___scalar_deleting_destructor_
          (ListViewInternalDataSetNotify *self,uint param_1)

{
  PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x88);
  }
  return self;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__GetFocusAsClientIndex
// Address: 18008a0ac   Size: 62 bytes
// Mangled: ?GetFocusAsClientIndex@ListViewInternalDataSetNotify@PicListPrivate@@AEAAKXZ
// ==========================================================================
/* private: unsigned long __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__GetFocusAsClientIndex(void) __ptr64 */

ulong __thiscall
PicListPrivate__ListViewInternalDataSetNotify__GetFocusAsClientIndex
          (ListViewInternalDataSetNotify *self)

{
  bool bVar1;
  ulong uVar2;
  undefined4 local_res8 [8];
  
  if ((ListView *)self->field_0x18 != (ListView *)0x0) {
    local_res8[0] = 0xffffffff;
    bVar1 = PicList__ListView__GetFocusedItem
                      ((ListView *)self->field_0x18,(GroupedDataSetPosition *)local_res8);
    if (bVar1) {
      uVar2 = PicList__ListView__GetClientIndex
                        ((ListView *)self->field_0x18,(GroupedDataSetPosition *)local_res8);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsBegin
// Address: 18008a1f0   Size: 162 bytes
// Mangled: ?OnBatchEditsBegin@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsBegin(void) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsBegin
          (ListViewInternalDataSetNotify *self)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  ListViewDataSetGlobal *pLVar3;
  longlong lVar4;
  ListView *this_00;
  ulong uVar5;
  
  Reset(self);
  uVar5 = GetFocusAsClientIndex(self);
  *(ulong *)&self->field_0x28 = uVar5;
  if ((self->field_0x18 != 0) && (puVar1 = &self->field_0x30, puVar1 != (undefined8 *)0x0)) {
    pLVar3 = *(ListViewDataSetGlobal **)(self->field_0x18 + 0xa8);
    if (pLVar3 == &g_PicListViewDataSetNil) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = pLVar3;
      (*(code *)**(undefined8 **)pLVar3->pad_0x0)();
      lVar4 = self->field_0x18;
      uVar2 = *(undefined1 *)(lVar4 + 0x13c);
      *(int *)(lVar4 + 0x138) = *(int *)(lVar4 + 0x138) + 1;
      *(undefined1 *)(lVar4 + 0x13c) = 0;
      this_00 = (ListView *)self->field_0x18;
      *(undefined1 *)((longlong)&self->field_0x20 + 4) = uVar2;
      PicList__ListView__SaveScrollPosition(this_00,(HitTestResult *)&self->field_0x38);
      lVar4 = self->field_0x18;
      *(undefined1 *)((longlong)&self->field_0x20 + 2) = *(undefined1 *)(lVar4 + 0x24a);
      *(undefined1 *)(lVar4 + 0x24a) = 1;
    }
  }
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastRet__void
            ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x60,
             IListViewNotify___vcall__16__flat______);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsEnd
// Address: 18008a2a0   Size: 278 bytes
// Mangled: ?OnBatchEditsEnd@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsEnd(void)
   __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsEnd(ListViewInternalDataSetNotify *self)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  ulong in_R8D;
  undefined1 auStack_88[32];
  ListViewInternalDataSetNotify *local_68;
  SmartAnimator local_60;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  local_68 = self;
  if ((ListView *)self->field_0x18 != (ListView *)0x0) {
    if ((self->field_0x30 == 0) || (*(char *)&self->field_0x20 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_40 = *(undefined4 *)&self->field_0x38;
    local_3c = *(undefined4 *)((longlong)&self->field_0x38 + 4);
    local_38 = self->field_0x40;
    uStack_30 = self->field_0x48;
    local_28 = self->field_0x50;
    uStack_20 = self->field_0x58;
    PicList__ListView__SmartAnimator__SmartAnimator(&local_60,(ListView *)self->field_0x18,in_R8D);
    Reset(self);
    bVar3 = PicList__ListView__IsValidFocusedElement
                      ((ListView *)self->field_0x18,
                       (ListViewFocusedElement *)&((ListView *)self->field_0x18)->field_0x108);
    if (!bVar3) {
      lVar1 = self->field_0x18;
      *(undefined4 *)(lVar1 + 0x110) = 0xffffffff;
      *(undefined2 *)(lVar1 + 0x108) = 0;
      *(undefined4 *)(lVar1 + 0x10c) = 0xffffffff;
    }
    if (bVar2) {
      PicList__ListView__HrDoLayout((ListView *)self->field_0x18,(HitTestResult *)&local_40);
      PicList__ListView__BroadcastContentChanged((ListView *)self->field_0x18);
    }
    uVar4 = GetFocusAsClientIndex(self);
    if (*(ulong *)&self->field_0x28 != uVar4) {
      PicList__ListView__BroadcastFocusChanged((ListView *)self->field_0x18);
    }
    PicList__ListView__SmartAnimator__dtor_SmartAnimator(&local_60);
  }
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastRet__void
            ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x60,
             IListViewNotify___vcall__64__flat______);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnDataSetChanged
// Address: 18008a3d0   Size: 16 bytes
// Mangled: ?OnDataSetChanged@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__OnDataSetChanged(void) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnDataSetChanged(ListViewInternalDataSetNotify *self)

{
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded
// Address: 18008a3f0   Size: 315 bytes
// Mangled: ?OnGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded(unsigned
   long) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  __uint64 in_R9;
  uint local_38 [4];
  undefined8 local_28;
  undefined4 local_20;
  
  *(undefined1 *)&self->field_0x20 = 1;
  puVar1 = &self->field_0x18;
  if ((*puVar1 != 0) && (self->field_0x30 != 0)) {
    *(undefined1 *)(*puVar1 + 0x249) = 0;
    local_38[0] = local_38[0] | 1;
    local_38[1] = 0;
    local_38[2] = 0;
    local_28 = 0;
    local_20 = 0;
    ATL__CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__InsertAt((CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
                *)(*puVar1 + 0xb0),(ulonglong)param_1,(GroupInfo *)local_38,in_R9);
    UpdateFocusElementForGroupAdded(self,param_1);
    iVar2 = *(int *)&self->field_0x38;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar3 = *(uint *)((longlong)&self->field_0x38 + 4);
      if (param_1 <= uVar3 >> 0x12) {
        *(uint *)((longlong)&self->field_0x38 + 4) =
             (uVar3 & 0xfffc0000) + 0x40000 | uVar3 & 0x3ffff;
      }
    }
    else if (iVar2 == 3) {
      ShiftDownIfAtOrBelowGroup
                (self,param_1,(GroupedDataSetPosition *)((longlong)&self->field_0x38 + 4));
    }
    lVar4 = *puVar1;
    iVar2 = *(int *)(lVar4 + 0x1d4);
    if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar3 = *(uint *)(lVar4 + 0x1d8);
      if ((uVar3 >> 0x12 != 0x3fff) && (param_1 <= uVar3 >> 0x12)) {
        *(uint *)(lVar4 + 0x1d8) = (uVar3 & 0xfffc0000) + 0x40000 | uVar3 & 0x3ffff;
      }
    }
    else if ((iVar2 == 3) || (iVar2 == 4)) {
      ShiftDownIfAtOrBelowGroup(self,param_1,(GroupedDataSetPosition *)(lVar4 + 0x1d8));
    }
  }
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast1Ret__void_unsigned_long
            ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x60,
             IListViewNotify___vcall__24__flat______,param_1);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupNameChanged
// Address: 18008a560   Size: 65 bytes
// Mangled: ?OnGroupNameChanged@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__OnGroupNameChanged(unsigned long) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnGroupNameChanged
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  if (((ListView *)self->field_0x18 != (ListView *)0x0) && (self->field_0x30 != 0)) {
    PicList__ListView__InvalidateHeader((ListView *)self->field_0x18,param_1);
  }
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast1Ret__void_unsigned_long
            ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x60,
             IListViewNotify___vcall__56__flat______,param_1);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupRemoved
// Address: 18008a5b0   Size: 403 bytes
// Mangled: ?OnGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__OnGroupRemoved(unsigned long) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnGroupRemoved
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnItemAdded
// Address: 18008a760   Size: 321 bytes
// Mangled: ?OnItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXAEBUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl PicListPrivate__ListViewInternalDataSetNotify__OnItemAdded(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnItemAdded
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1,ulong param_2,
          ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  ulong uVar5;
  
  *(undefined1 *)&self->field_0x20 = 1;
  puVar1 = &self->field_0x18;
  if ((*puVar1 != 0) && (self->field_0x30 != 0)) {
    bVar4 = DataStructs__IntSet__IsMember((IntSet *)(*puVar1 + 0x120),param_2);
    if (bVar4) {
      *(undefined1 *)((longlong)&self->field_0x20 + 1) = 1;
    }
    uVar5 = DataStructs__GroupedDataSet__NumItemsInGroup
                      ((GroupedDataSet *)self->field_0x30,*(uint *)param_1 >> 0x12);
    if ((*(uint *)param_1 & 0x3ffff) + 1 < uVar5) {
      lVar3 = *puVar1;
      if ((*(char *)(lVar3 + 0x108) != '\0') && (*(char *)(lVar3 + 0x109) == '\0')) {
        ShiftRightIfAfterItemInSameGroup(self,param_1,(GroupedDataSetPosition *)(lVar3 + 0x110));
        lVar3 = *puVar1;
        if (*(int *)(lVar3 + 0x110) == _kInvalidGroupedDataSetPosition) {
          *(undefined4 *)(lVar3 + 0x110) = 0xffffffff;
          *(undefined2 *)(lVar3 + 0x108) = 0;
          *(undefined4 *)(lVar3 + 0x10c) = 0xffffffff;
        }
      }
      if (*(int *)&self->field_0x38 == 3) {
        ShiftRightIfAfterItemInSameGroup
                  (self,param_1,(GroupedDataSetPosition *)((longlong)&self->field_0x38 + 4));
      }
      iVar2 = *(int *)(*puVar1 + 0x1d4);
      if ((iVar2 == 3) || (iVar2 == 4)) {
        ShiftRightIfAfterItemInSameGroup(self,param_1,(GroupedDataSetPosition *)(*puVar1 + 0x1d8));
      }
    }
    *(undefined1 *)(*puVar1 + 0x249) = 0;
  }
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__Broadcast3Ret__void_DataStructs_GroupedDataSetPosition_const_ptr64_unsigned_long_unsigned_long
            ((AdviseImpl__DataStructs_IGroupedDataSetNotify *)&self->field_0x60,
             IListViewNotify___vcall__32__flat______,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnItemRemoved
// Address: 18008a8e0   Size: 247 bytes
// Mangled: ?OnItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXAEBUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __cdecl PicListPrivate__ListViewInternalDataSetNotify__OnItemRemoved(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__OnItemRemoved
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1,ulong param_2,
          ulong param_3)

{
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__Reset
// Address: 18008a9f4   Size: 110 bytes
// Mangled: ?Reset@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicListPrivate__ListViewInternalDataSetNotify__Reset(void) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__Reset(ListViewInternalDataSetNotify *self)

{
  if (((ListView *)self->field_0x18 != (ListView *)0x0) && (self->field_0x30 != 0)) {
    if (*(char *)((longlong)&self->field_0x20 + 1) != '\0') {
      PicList__ListView__UpdateSelectionData((ListView *)self->field_0x18);
    }
    PicList__ListView__EnableSelectionNotify
              ((ListView *)self->field_0x18,*(bool *)((longlong)&self->field_0x20 + 4),0);
    *(undefined1 *)(self->field_0x18 + 0x24a) = *(undefined1 *)((longlong)&self->field_0x20 + 2);
  }
  *(undefined2 *)&self->field_0x20 = 0;
  *(undefined1 *)((longlong)&self->field_0x20 + 2) = 0;
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0x30);
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((longlong)&self->field_0x38 + 4) = 0xffffffff;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__ShiftDownIfAtOrBelowGroup
// Address: 18008aa6c   Size: 129 bytes
// Mangled: ?ShiftDownIfAtOrBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXKAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__ShiftDownIfAtOrBelowGroup(unsigned long,struct
   DataStructs__GroupedDataSetPosition & __ptr64) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__ShiftDownIfAtOrBelowGroup
          (ListViewInternalDataSetNotify *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  uint uVar2;
  uint local_res8 [8];
  
  this_00 = (GroupedDataSet *)self->field_0x30;
  if (this_00 == (GroupedDataSet *)0x0) {
    return;
  }
  uVar2 = *(uint *)param_2;
  if (uVar2 >> 0x12 < param_1) {
    bVar1 = DataStructs__GroupedDataSet__IsValidPosition(this_00,param_2);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_2 = 0xffffffff;
    return;
  }
  if (uVar2 >> 0x12 < 0x3fff) {
    local_res8[0] = (uVar2 & 0xfffc0000) + 0x40000 | uVar2 & 0x3ffff;
    bVar1 = DataStructs__GroupedDataSet__IsValidPosition
                      (this_00,(GroupedDataSetPosition *)local_res8);
    if (bVar1) {
      uVar2 = *(uint *)param_2 + 0x40000;
      uVar2 = (uVar2 ^ *(uint *)param_2) & 0x3ffff ^ uVar2;
      goto LAB_18008aad4;
    }
  }
  uVar2 = 0xffffffff;
LAB_18008aad4:
  *(uint *)param_2 = uVar2;
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__ShiftLeftIfAfterItemInSameGroup
// Address: 18008aaf4   Size: 23 bytes
// Mangled: ?ShiftLeftIfAfterItemInSameGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@AEAU34@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__ShiftLeftIfAfterItemInSameGroup(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,struct DataStructs__GroupedDataSetPosition &
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__ShiftLeftIfAfterItemInSameGroup
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1,
          GroupedDataSetPosition *param_2)

{
  if ((GroupedDataSet *)self->field_0x30 != (GroupedDataSet *)0x0) {
    DataStructs__ShiftLeftIfAfterItemInSameGroup((GroupedDataSet *)self->field_0x30,param_1,param_2)
    ;
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__ShiftRightIfAfterItemInSameGroup
// Address: 18008ab14   Size: 135 bytes
// Mangled: ?ShiftRightIfAfterItemInSameGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@AEAU34@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__ShiftRightIfAfterItemInSameGroup(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,struct DataStructs__GroupedDataSetPosition &
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__ShiftRightIfAfterItemInSameGroup
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1,
          GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  uint uVar2;
  uint local_res8 [2];
  
  this_00 = (GroupedDataSet *)self->field_0x30;
  if (this_00 == (GroupedDataSet *)0x0) {
    return;
  }
  local_res8[0] = *(uint *)param_2;
  if ((((local_res8[0] ^ *(uint *)param_1) & 0xfffc0000) != 0) ||
     ((local_res8[0] & 0x3ffff) < (*(uint *)param_1 & 0x3ffff))) {
    bVar1 = DataStructs__GroupedDataSet__IsValidPosition(this_00,param_2);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_2 = 0xffffffff;
    return;
  }
  if ((local_res8[0] & 0x3ffff) < 0x3ffff) {
    local_res8[0] = (local_res8[0] + 1 ^ local_res8[0]) & 0x3ffff ^ local_res8[0];
    bVar1 = DataStructs__GroupedDataSet__IsValidPosition
                      (this_00,(GroupedDataSetPosition *)local_res8);
    if (bVar1) {
      uVar2 = *(uint *)param_2;
      uVar2 = (uVar2 + 1 ^ uVar2) & 0x3ffff ^ uVar2;
      goto LAB_18008ab7d;
    }
  }
  uVar2 = 0xffffffff;
LAB_18008ab7d:
  *(uint *)param_2 = uVar2;
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__ShiftUpIfBelowGroup
// Address: 18008aba4   Size: 78 bytes
// Mangled: ?ShiftUpIfBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXKAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __cdecl PicListPrivate__ListViewInternalDataSetNotify__ShiftUpIfBelowGroup(unsigned
   long,struct DataStructs__GroupedDataSetPosition & __ptr64) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__ShiftUpIfBelowGroup
          (ListViewInternalDataSetNotify *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if ((GroupedDataSet *)self->field_0x30 != (GroupedDataSet *)0x0) {
    bVar1 = DataStructs__GroupedDataSet__IsValidPosition((GroupedDataSet *)self->field_0x30,param_2)
    ;
    if (bVar1) {
      uVar2 = *(uint *)param_2 >> 0x12;
      if (param_1 < uVar2) {
        *(uint *)param_2 = (uVar2 - 1) * 0x40000 | *(uint *)param_2 & 0x3ffff;
      }
    }
    else {
      *(undefined4 *)param_2 = 0xffffffff;
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupAdded
// Address: 18008abfc   Size: 175 bytes
// Mangled: ?UpdateFocusElementForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupAdded(unsigned long)
   __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupAdded
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = self->field_0x18;
  if (*(char *)(lVar2 + 0x108) != '\0') {
    if (*(char *)(lVar2 + 0x109) == '\0') {
      ShiftDownIfAtOrBelowGroup(self,param_1,(GroupedDataSetPosition *)(lVar2 + 0x110));
      lVar2 = self->field_0x18;
      if (*(int *)(lVar2 + 0x110) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0;
        *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
      }
    }
    else if (param_1 <= *(uint *)(lVar2 + 0x10c)) {
      uVar1 = *(uint *)(lVar2 + 0x10c) + 1;
      if (uVar1 < *(uint *)(self->field_0x30 + 0x90)) {
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0x101;
        *(uint *)(lVar2 + 0x10c) = uVar1;
      }
      else {
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0;
        *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
      }
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupRemoved
// Address: 18008acb4   Size: 456 bytes
// Mangled: ?UpdateFocusElementForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupRemoved(unsigned long)
   __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForGroupRemoved
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  uint uVar1;
  ListView *this_00;
  longlong lVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  ulong local_res8 [2];
  
  bVar4 = PicList__ListView__IsValidFocusedElement
                    ((ListView *)self->field_0x18,
                     (ListViewFocusedElement *)&((ListView *)self->field_0x18)->field_0x108);
  if (bVar4) {
    this_00 = (ListView *)self->field_0x18;
    if ((*(char *)&this_00->field_0x108 == '\0') ||
       (*(char *)((longlong)&this_00->field_0x108 + 1) != '\0')) {
      uVar1 = *(uint *)((longlong)&this_00->field_0x108 + 4);
      if (param_1 < uVar1) {
        *(undefined4 *)&this_00->field_0x110 = 0xffffffff;
        *(uint *)((longlong)&this_00->field_0x108 + 4) = uVar1 - 1;
        *(undefined2 *)&this_00->field_0x108 = 0x101;
      }
      else if (param_1 == uVar1) {
        local_res8[0] = 0x3fff;
        bVar4 = PicList__ListView__GetPrevNextGroupWithVisibleItem
                          (this_00,true,uVar1 + 1,local_res8);
        uVar3 = local_res8[0];
        if (bVar4) {
          uVar5 = DataStructs__GroupedDataSet__NumItemsInGroup
                            (*(GroupedDataSet **)(self->field_0x18 + 0xa8),local_res8[0]);
          lVar2 = self->field_0x18;
          *(undefined2 *)(lVar2 + 0x108) = 1;
          uVar1 = uVar5 - 1;
          if (*(uint *)(lVar2 + 0x104) <= uVar5 - 1) {
            uVar1 = *(uint *)(lVar2 + 0x104);
          }
          *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
          *(ulong *)(lVar2 + 0x110) = (uVar3 - 1) * 0x40000 | uVar1 & 0x3ffff;
        }
        else {
          if ((uVar1 != 0) &&
             (bVar4 = PicList__ListView__GetPrevNextGroupWithVisibleItem
                                ((ListView *)self->field_0x18,false,uVar1 + 1,local_res8),
             uVar3 = local_res8[0], bVar4)) {
            uVar5 = PicList__ListView__GetIndexForLastRowInGroup
                              ((ListView *)self->field_0x18,local_res8[0],
                               *(ulong *)((longlong)&((ListView *)self->field_0x18)->field_0x100 + 4
                                         ));
            lVar2 = self->field_0x18;
            *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
            *(undefined2 *)(lVar2 + 0x108) = 1;
            *(ulong *)(lVar2 + 0x110) = uVar5 & 0x3ffff | uVar3 << 0x12;
            return;
          }
          if (*(uint *)(self->field_0x30 + 0x90) <= param_1 + 1) {
            lVar2 = self->field_0x18;
            *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
            if (param_1 == 0) {
              *(undefined2 *)(lVar2 + 0x108) = 0;
              *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
            }
            else {
              *(undefined2 *)(lVar2 + 0x108) = 0x101;
              *(ulong *)(lVar2 + 0x10c) = param_1 - 1;
            }
          }
        }
      }
    }
    else {
      ShiftUpIfBelowGroup(self,param_1,(GroupedDataSetPosition *)&this_00->field_0x110);
      lVar2 = self->field_0x18;
      if (*(int *)(lVar2 + 0x110) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0;
        *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
      }
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForItemRemoved
// Address: 18008ae84   Size: 189 bytes
// Mangled: ?UpdateFocusElementForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForItemRemoved(struct
   DataStructs__GroupedDataSetPosition const & __ptr64) __ptr64 */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__UpdateFocusElementForItemRemoved
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1)

{
  uint uVar1;
  longlong lVar2;
  ListView *this_00;
  bool bVar3;
  
  bVar3 = PicList__ListView__IsValidFocusedElement
                    ((ListView *)self->field_0x18,
                     (ListViewFocusedElement *)&((ListView *)self->field_0x18)->field_0x108);
  if (((bVar3) && (lVar2 = self->field_0x18, *(char *)(lVar2 + 0x108) != '\0')) &&
     (*(char *)(lVar2 + 0x109) == '\0')) {
    uVar1 = *(uint *)(lVar2 + 0x110);
    ShiftLeftIfAfterItemInSameGroup(self,param_1,(GroupedDataSetPosition *)(lVar2 + 0x110));
    this_00 = (ListView *)self->field_0x18;
    if (*(uint *)&this_00->field_0x110 == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)&this_00->field_0x110 = 0xffffffff;
      *(undefined2 *)&this_00->field_0x108 = 0;
      *(undefined4 *)((longlong)&this_00->field_0x108 + 4) = 0xffffffff;
    }
    else {
      bVar3 = PicList__ListView__IsGroupExpanded(this_00,*(uint *)&this_00->field_0x110 >> 0x12);
      if (!bVar3) {
        lVar2 = self->field_0x18;
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0x101;
        *(uint *)(lVar2 + 0x10c) = uVar1 >> 0x12;
      }
    }
  }
  return;
}

