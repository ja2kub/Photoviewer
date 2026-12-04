// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListViewInternalDataSetNotify
#include "../compat.h"

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_scalar_deleting_destructor
// Address: 10085279   Size: 36 bytes
// Mangled: ??_GListViewInternalDataSetNotify@PicListPrivate@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
PicListPrivate__ListViewInternalDataSetNotify___scalar_deleting_destructor_
          (ListViewInternalDataSetNotify *self,uint param_1)

{
  dtor_ListViewInternalDataSetNotify(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x5c);
  }
  return self;
}

// ==========================================================================
// dtor_ListViewInternalDataSetNotify
// Address: 100852a3   Size: 48 bytes
// Mangled: ??1ListViewInternalDataSetNotify@PicListPrivate@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall
   PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify(void) */

void __thiscall
PicListPrivate__ListViewInternalDataSetNotify__dtor_ListViewInternalDataSetNotify
          (ListViewInternalDataSetNotify *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_DataStructs__IGroupedDataSetNotify__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  Reset(self);
  ATL__CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__dtor_CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify((CAtlArray_Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
              *)(self[1].pad_0x0 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)(self->pad_0x18 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsBegin
// Address: 100852e0   Size: 149 bytes
// Mangled: ?OnBatchEditsBegin@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnBatchEditsBegin(void) */

void PicListPrivate_ListViewInternalDataSetNotify_OnBatchEditsBegin
               (ListViewInternalDataSetNotify *self)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  ListViewDataSetGlobal *pLVar4;
  code *pcVar5;
  ListView *this_00;
  ulong uVar6;
  uint unaff_ESI;
  
  Reset(self);
  uVar6 = GetFocusAsClientIndex(self);
  iVar3 = *(int *)(self->pad_0x0 + 0xc);
  *(ulong *)self->pad_0x18 = uVar6;
  if ((iVar3 != 0) && (puVar1 = (undefined4 *)(self->pad_0x18 + 4), puVar1 != (undefined4 *)0x0)) {
    pLVar4 = *(ListViewDataSetGlobal **)(iVar3 + 0x60);
    if (pLVar4 == &g_PicListViewDataSetNil) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = pLVar4;
      pcVar5 = (code *)**(undefined4 **)pLVar4->pad_0x0;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)pLVar4,unaff_ESI);
      (*pcVar5)();
      iVar3 = *(int *)(self->pad_0x0 + 0xc);
      uVar2 = *(undefined1 *)(iVar3 + 0xc0);
      *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
      *(undefined1 *)(iVar3 + 0xc0) = 0;
      this_00 = *(ListView **)(self->pad_0x0 + 0xc);
      *(undefined1 *)((int)&self->field_0x10 + 4) = uVar2;
      PicList_ListView_SaveScrollPosition(this_00,(HitTestResult *)&self->field_0x20);
      iVar3 = *(int *)(self->pad_0x0 + 0xc);
      *(undefined1 *)((int)&self->field_0x10 + 2) = *(undefined1 *)(iVar3 + 0x1aa);
      *(undefined1 *)(iVar3 + 0x1aa) = 1;
    }
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             PicList__IListViewNotify___vcall__8__flat______);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupAdded
// Address: 10085380   Size: 132 bytes
// Mangled: ?OnGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnGroupAdded(unsigned long) */

void PicListPrivate_ListViewInternalDataSetNotify_OnGroupAdded
               (ListViewInternalDataSetNotify *self,ulong param_2)

{
  int iVar1;
  CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
  *this_00;
  uint local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1008538c;
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  *(undefined1 *)&self->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    local_8 = 0;
    local_30[0] = local_30[0] | 1;
    *(undefined1 *)(iVar1 + 0x1a9) = 0;
    this_00 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
               *)(*(int *)(self->pad_0x0 + 0xc) + 100);
    local_30[1] = 0;
    local_30[2] = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__InsertAt(this_00,param_2,(GroupInfo *)local_30,(uint)this_00);
    UpdateFocusElementForGroupAdded(self,param_2);
    UpdateSavedScrollPosForGroupAdded(self,param_2);
    UpdateMouseDownItemForGroupAdded(self,param_2);
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__12__flat______,param_2);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnItemAdded
// Address: 10085440   Size: 195 bytes
// Mangled: ?OnItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@UAGXABUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __stdcall PicListPrivate_ListViewInternalDataSetNotify_OnItemAdded(struct
   GroupedDataSetPosition const &,unsigned long,unsigned long) */

void PicListPrivate_ListViewInternalDataSetNotify_OnItemAdded
               (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_2,ulong param_3,
               ulong param_4)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  *(undefined1 *)&self->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    bVar2 = DataStructs_IntSet_IsMember((IntSet *)(iVar1 + 0xa8),param_3);
    if (bVar2) {
      *(undefined1 *)((int)&self->field_0x10 + 1) = 1;
    }
    uVar3 = DataStructs_GroupedDataSet_NumItemsInGroup
                      (*(GroupedDataSet **)(self->pad_0x18 + 4),*(uint *)param_2 >> 0x12);
    if ((*(uint *)param_2 & 0x3ffff) + 1 < uVar3) {
      UpdateFocusElementForItemAdded(self,param_2);
      if ((*(int *)&self->field_0x20 == 3) && (*(int *)(self->pad_0x18 + 4) != 0)) {
        DataStructs_ShiftRightIfAfterItemInSameGroup
                  ((GroupedDataSet *)((int)&self->field_0x20 + 4),unaff_EDI,unaff_ESI);
      }
      iVar1 = *(int *)(*(int *)(self->pad_0x0 + 0xc) + 0x148);
      if (((iVar1 == 3) || (iVar1 == 4)) && (*(int *)(self->pad_0x18 + 4) != 0)) {
        DataStructs_ShiftRightIfAfterItemInSameGroup
                  ((GroupedDataSet *)(*(int *)(self->pad_0x0 + 0xc) + 0x14c),unaff_EDI,unaff_ESI);
      }
    }
    *(undefined1 *)(*(int *)(self->pad_0x0 + 0xc) + 0x1a9) = 0;
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__16__flat______,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupRemoved
// Address: 10085510   Size: 105 bytes
// Mangled: ?OnGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnGroupRemoved(unsigned long) */

void PicListPrivate_ListViewInternalDataSetNotify_OnGroupRemoved
               (ListViewInternalDataSetNotify *self,ulong param_2)

{
  int iVar1;
  CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
  *this_00;
  
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__20__flat______,param_2);
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  *(undefined1 *)&self->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    *(undefined1 *)(iVar1 + 0x1a9) = 0;
    UpdateFocusElementForGroupRemoved(self,param_2);
    UpdateSavedScrollPosForGroupRemoved(self,param_2);
    UpdateMouseDownItemForGroupRemoved(self,param_2);
    this_00 = (CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
               *)(*(int *)(self->pad_0x0 + 0xc) + 100);
    ATL__CAtlArray_PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__RemoveAt(this_00,param_2,(uint)this_00);
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnItemRemoved
// Address: 10085590   Size: 130 bytes
// Mangled: ?OnItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UAGXABUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnItemRemoved(struct
   GroupedDataSetPosition const &,unsigned long,unsigned long) */

void PicListPrivate_ListViewInternalDataSetNotify_OnItemRemoved
               (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_2,ulong param_3,
               ulong param_4)

{
  int iVar1;
  bool bVar2;
  GroupedDataSetPosition *unaff_EBP;
  GroupedDataSetPosition *unaff_ESI;
  
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__24__flat______,param_2,param_3,param_4);
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  *(undefined1 *)&self->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    bVar2 = DataStructs_IntSet_IsMember((IntSet *)(iVar1 + 0xa8),param_3);
    if (bVar2) {
      *(undefined1 *)((int)&self->field_0x10 + 1) = 1;
    }
    UpdateFocusElementForItemRemoved(self,param_2);
    if ((*(int *)&self->field_0x20 == 3) && (*(int *)(self->pad_0x18 + 4) != 0)) {
      DataStructs_ShiftLeftIfAfterItemInSameGroup
                ((GroupedDataSet *)((int)&self->field_0x20 + 4),unaff_ESI,unaff_EBP);
    }
    UpdateMouseDownItemForItemRemoved(self,param_2);
    *(undefined1 *)(*(int *)(self->pad_0x0 + 0xc) + 0x1a9) = 0;
  }
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnGroupNameChanged
// Address: 10085620   Size: 51 bytes
// Mangled: ?OnGroupNameChanged@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnGroupNameChanged(unsigned long) */

void PicListPrivate_ListViewInternalDataSetNotify_OnGroupNameChanged
               (ListViewInternalDataSetNotify *self,ulong param_2)

{
  if ((*(ListView **)(self->pad_0x0 + 0xc) != (ListView *)0x0) &&
     (*(int *)(self->pad_0x18 + 4) != 0)) {
    PicList_ListView_InvalidateHeader(*(ListView **)(self->pad_0x0 + 0xc),param_2);
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__28__flat______,param_2);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnBatchEditsEnd
// Address: 10085660   Size: 249 bytes
// Mangled: ?OnBatchEditsEnd@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnBatchEditsEnd(void) */

void PicListPrivate_ListViewInternalDataSetNotify_OnBatchEditsEnd
               (ListViewInternalDataSetNotify *self)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  ulong in_ECX;
  undefined1 auStack_4c [3];
  char local_49;
  undefined1 local_48 [20];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_4c;
  if (*(int *)(self->pad_0x0 + 0xc) != 0) {
    if ((*(int *)(self->pad_0x18 + 4) == 0) ||
       (local_49 = '\x01', *(char *)&self->field_0x10 == '\0')) {
      local_49 = '\0';
    }
    local_34 = *(undefined4 *)&self->field_0x20;
    local_30 = *(undefined4 *)((int)&self->field_0x20 + 4);
    local_2c = *(undefined4 *)&self->field_0x28;
    uStack_28 = *(undefined4 *)((int)&self->field_0x28 + 4);
    uStack_24 = *(undefined4 *)&self->field_0x30;
    uStack_20 = *(undefined4 *)((int)&self->field_0x30 + 4);
    local_1c = *(undefined4 *)&self->field_0x38;
    uStack_18 = *(undefined4 *)((int)&self->field_0x38 + 4);
    uStack_14 = *(undefined4 *)&self->field_0x40;
    uStack_10 = *(undefined4 *)((int)&self->field_0x40 + 4);
    PicList_ListView_SmartAnimator_SmartAnimator
              ((SmartAnimator *)local_48,*(ListView **)(self->pad_0x0 + 0xc),in_ECX);
    Reset(self);
    bVar2 = PicList_ListView_IsValidFocusedElement
                      (*(ListView **)(self->pad_0x0 + 0xc),
                       (ListViewFocusedElement *)
                       ((int)&(*(ListView **)(self->pad_0x0 + 0xc))->field_0x90 + 4));
    if (!bVar2) {
      iVar1 = *(int *)(self->pad_0x0 + 0xc);
      *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
      *(undefined2 *)(iVar1 + 0x94) = 0;
    }
    if (local_49 != '\0') {
      PicList_ListView_HrDoLayout(*(ListView **)(self->pad_0x0 + 0xc),(HitTestResult *)&local_34);
      PicList_ListView_BroadcastContentChanged(*(ListView **)(self->pad_0x0 + 0xc));
    }
    uVar3 = GetFocusAsClientIndex(self);
    if (*(ulong *)self->pad_0x18 != uVar3) {
      PicList_ListView_BroadcastFocusChanged(*(ListView **)(self->pad_0x0 + 0xc));
    }
    PicList__ListView__SmartAnimator__dtor_SmartAnimator((SmartAnimator *)local_48);
  }
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__32__flat______);
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__OnDataSetChanged
// Address: 10085760   Size: 25 bytes
// Mangled: ?OnDataSetChanged@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate_ListViewInternalDataSetNotify_OnDataSetChanged(void) */

void PicListPrivate_ListViewInternalDataSetNotify_OnDataSetChanged
               (ListViewInternalDataSetNotify *self)

{
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            ((AdviseImpl_DataStructs_IGroupedDataSetNotify *)(self + 1),
             DataStructs__IGroupedDataSetNotify___vcall__36__flat______);
  return;
}

// ==========================================================================
// Reset
// Address: 1008577f   Size: 101 bytes
// Mangled: ?Reset@ListViewInternalDataSetNotify@PicListPrivate@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicListPrivate_ListViewInternalDataSetNotify_Reset(void) */

void __thiscall__PicListPrivate_ListViewInternalDataSetNotify_Reset(ListViewInternalDataSetNotify *self)

{
  if ((*(ListView **)(self->pad_0x0 + 0xc) != (ListView *)0x0) &&
     (*(int *)(self->pad_0x18 + 4) != 0)) {
    if (*(char *)((int)&self->field_0x10 + 1) != '\0') {
      PicList_ListView_UpdateSelectionData(*(ListView **)(self->pad_0x0 + 0xc));
    }
    PicList_ListView_EnableSelectionNotify
              (*(ListView **)(self->pad_0x0 + 0xc),*(bool *)((int)&self->field_0x10 + 4),0);
    *(undefined1 *)(*(int *)(self->pad_0x0 + 0xc) + 0x1aa) =
         *(undefined1 *)((int)&self->field_0x10 + 2);
  }
  *(undefined2 *)&self->field_0x10 = 0;
  *(undefined1 *)((int)&self->field_0x10 + 2) = 0;
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)(self->pad_0x18 + 4));
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  return;
}

// ==========================================================================
// UpdateFocusElementForGroupAdded
// Address: 100857ea   Size: 171 bytes
// Mangled: ?UpdateFocusElementForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForGroupAdded(unsigned long) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForGroupAdded
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  uint uVar1;
  int iVar2;
  GroupedDataSetPosition *unaff_EBP;
  ulong unaff_ESI;
  
  iVar2 = *(int *)(self->pad_0x0 + 0xc);
  if (*(char *)(iVar2 + 0x94) != '\0') {
    if (*(char *)(iVar2 + 0x95) == '\0') {
      if (*(int *)(self->pad_0x18 + 4) != 0) {
        DataStructs_ShiftDownIfAtOrBelowGroup((GroupedDataSet *)(iVar2 + 0x9c),unaff_ESI,unaff_EBP)
        ;
      }
      iVar2 = *(int *)(self->pad_0x0 + 0xc);
      if (*(int *)(iVar2 + 0x9c) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x98) = 0xffffffff;
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
    }
    else if (param_1 <= *(uint *)(iVar2 + 0x98)) {
      uVar1 = *(uint *)(iVar2 + 0x98) + 1;
      if (uVar1 < *(uint *)(*(int *)(self->pad_0x18 + 4) + 0x48)) {
        *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
        *(undefined2 *)(iVar2 + 0x94) = 0x101;
        *(uint *)(iVar2 + 0x98) = uVar1;
      }
      else {
        *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x98) = 0xffffffff;
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
    }
  }
  return;
}

// ==========================================================================
// UpdateFocusElementForItemAdded
// Address: 1008589b   Size: 95 bytes
// Mangled: ?UpdateFocusElementForItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForItemAdded(struct
   GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForItemAdded
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1)

{
  int iVar1;
  GroupedDataSetPosition *unaff_EBP;
  GroupedDataSetPosition *unaff_ESI;
  
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  if ((*(char *)(iVar1 + 0x94) != '\0') && (*(char *)(iVar1 + 0x95) == '\0')) {
    if (*(int *)(self->pad_0x18 + 4) != 0) {
      DataStructs_ShiftRightIfAfterItemInSameGroup
                ((GroupedDataSet *)(iVar1 + 0x9c),unaff_ESI,unaff_EBP);
    }
    iVar1 = *(int *)(self->pad_0x0 + 0xc);
    if (*(int *)(iVar1 + 0x9c) == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
      *(undefined2 *)(iVar1 + 0x94) = 0;
    }
  }
  return;
}

// ==========================================================================
// UpdateFocusElementForGroupRemoved
// Address: 10085900   Size: 408 bytes
// Mangled: ?UpdateFocusElementForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForGroupRemoved
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  ListView *this_00;
  int iVar1;
  ListViewInternalDataSetNotify *pLVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  ListViewInternalDataSetNotify *local_8;
  
  local_8 = self;
  bVar3 = PicList_ListView_IsValidFocusedElement
                    (*(ListView **)(self->pad_0x0 + 0xc),
                     (ListViewFocusedElement *)
                     ((int)&(*(ListView **)(self->pad_0x0 + 0xc))->field_0x90 + 4));
  if (bVar3) {
    this_00 = *(ListView **)(self->pad_0x0 + 0xc);
    if ((*(char *)((int)&this_00->field_0x90 + 4) == '\0') ||
       (*(char *)((int)&this_00->field_0x90 + 5) != '\0')) {
      uVar5 = *(uint *)&this_00->field_0x98;
      if (param_1 < uVar5) {
        *(undefined4 *)((int)&this_00->field_0x98 + 4) = 0xffffffff;
        *(undefined2 *)((int)&this_00->field_0x90 + 4) = 0x101;
        *(uint *)&this_00->field_0x98 = uVar5 - 1;
      }
      else if (param_1 == uVar5) {
        local_8 = (ListViewInternalDataSetNotify *)0x3fff;
        bVar3 = PicList_ListView_GetPrevNextGroupWithVisibleItem
                          (this_00,true,uVar5 + 1,(ulong *)&local_8);
        pLVar2 = local_8;
        if (bVar3) {
          uVar4 = DataStructs_GroupedDataSet_NumItemsInGroup
                            (*(GroupedDataSet **)(*(int *)(self->pad_0x0 + 0xc) + 0x60),
                             (ulong)local_8);
          iVar1 = *(int *)(self->pad_0x0 + 0xc);
          *(undefined2 *)(iVar1 + 0x94) = 1;
          uVar5 = *(uint *)(iVar1 + 0x90);
          if (uVar4 - 1 < *(uint *)(iVar1 + 0x90)) {
            uVar5 = uVar4 - 1;
          }
          *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
          *(uint *)(iVar1 + 0x9c) =
               (int)((int)&pLVar2[-1].field_0x40 + 7) * 0x40000 | uVar5 & 0x3ffff;
        }
        else if ((uVar5 == 0) ||
                (bVar3 = PicList_ListView_GetPrevNextGroupWithVisibleItem
                                   (*(ListView **)(self->pad_0x0 + 0xc),false,uVar5 + 1,
                                    (ulong *)&local_8), pLVar2 = local_8, !bVar3)) {
          if (*(uint *)(*(int *)(self->pad_0x18 + 4) + 0x48) <= param_1 + 1) {
            iVar1 = *(int *)(self->pad_0x0 + 0xc);
            *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
            if (param_1 == 0) {
              *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
              *(undefined2 *)(iVar1 + 0x94) = 0;
            }
            else {
              *(undefined2 *)(iVar1 + 0x94) = 0x101;
              *(ulong *)(iVar1 + 0x98) = param_1 - 1;
            }
          }
        }
        else {
          uVar4 = PicList_ListView_GetIndexForLastRowInGroup
                            (*(ListView **)(self->pad_0x0 + 0xc),(ulong)local_8,
                             *(ulong *)&(*(ListView **)(self->pad_0x0 + 0xc))->field_0x90);
          iVar1 = *(int *)(self->pad_0x0 + 0xc);
          *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
          *(undefined2 *)(iVar1 + 0x94) = 1;
          *(ulong *)(iVar1 + 0x9c) = uVar4 & 0x3ffff | (int)pLVar2 << 0x12;
        }
      }
    }
    else {
      ShiftUpIfBelowGroup(self,param_1,(GroupedDataSetPosition *)((int)&this_00->field_0x98 + 4));
      iVar1 = *(int *)(self->pad_0x0 + 0xc);
      if (*(int *)(iVar1 + 0x9c) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
        *(undefined2 *)(iVar1 + 0x94) = 0;
      }
    }
  }
  return;
}

// ==========================================================================
// UpdateFocusElementForItemRemoved
// Address: 10085a9e   Size: 165 bytes
// Mangled: ?UpdateFocusElementForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForItemRemoved(struct
   GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateFocusElementForItemRemoved
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1)

{
  int iVar1;
  uint uVar2;
  ListView *this_00;
  uint uVar3;
  bool bVar4;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  bVar4 = PicList_ListView_IsValidFocusedElement
                    (*(ListView **)(self->pad_0x0 + 0xc),
                     (ListViewFocusedElement *)
                     ((int)&(*(ListView **)(self->pad_0x0 + 0xc))->field_0x90 + 4));
  if (((bVar4) && (iVar1 = *(int *)(self->pad_0x0 + 0xc), *(char *)(iVar1 + 0x94) != '\0')) &&
     (*(char *)(iVar1 + 0x95) == '\0')) {
    uVar2 = *(uint *)((GroupedDataSet *)(iVar1 + 0x9c))->pad_0x0;
    if (*(int *)(self->pad_0x18 + 4) != 0) {
      DataStructs_ShiftLeftIfAfterItemInSameGroup
                ((GroupedDataSet *)(iVar1 + 0x9c),unaff_EDI,unaff_ESI);
    }
    this_00 = *(ListView **)(self->pad_0x0 + 0xc);
    uVar3 = *(uint *)((int)&this_00->field_0x98 + 4);
    if (uVar3 == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)((int)&this_00->field_0x98 + 4) = 0xffffffff;
      *(undefined4 *)&this_00->field_0x98 = 0xffffffff;
      *(undefined2 *)((int)&this_00->field_0x90 + 4) = 0;
    }
    else {
      bVar4 = PicList_ListView_IsGroupExpanded(this_00,uVar3 >> 0x12);
      if (!bVar4) {
        iVar1 = *(int *)(self->pad_0x0 + 0xc);
        *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
        *(undefined2 *)(iVar1 + 0x94) = 0x101;
        *(uint *)(iVar1 + 0x98) = uVar2 >> 0x12;
      }
    }
  }
  return;
}

// ==========================================================================
// UpdateSavedScrollPosForGroupAdded
// Address: 10085b49   Size: 86 bytes
// Mangled: ?UpdateSavedScrollPosForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateSavedScrollPosForGroupAdded(unsigned long)
    */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateSavedScrollPosForGroupAdded
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  int iVar1;
  uint uVar2;
  ulong unaff_EBP;
  GroupedDataSetPosition *unaff_retaddr;
  
  iVar1 = *(int *)&self->field_0x20;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&self->field_0x20 + 4);
    if (param_1 <= uVar2 >> 0x12) {
      *(uint *)((int)&self->field_0x20 + 4) = (uVar2 + 0x40000 ^ uVar2) & 0x3ffff ^ uVar2 + 0x40000;
    }
  }
  else if ((iVar1 == 3) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    DataStructs_ShiftDownIfAtOrBelowGroup
              ((GroupedDataSet *)((int)&self->field_0x20 + 4),unaff_EBP,unaff_retaddr);
  }
  return;
}

// ==========================================================================
// UpdateSavedScrollPosForGroupRemoved
// Address: 10085ba5   Size: 87 bytes
// Mangled: ?UpdateSavedScrollPosForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateSavedScrollPosForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateSavedScrollPosForGroupRemoved
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)&self->field_0x20;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&self->field_0x20 + 4);
    if (param_1 == uVar2 >> 0x12) {
      *(undefined4 *)&self->field_0x20 = 0;
    }
    else if (param_1 < uVar2 >> 0x12) {
      *(uint *)((int)&self->field_0x20 + 4) = (uVar2 + 0x40000 ^ uVar2) & 0x3ffff ^ uVar2 + 0x40000;
    }
  }
  else if (iVar1 == 3) {
    ShiftUpIfBelowGroup(self,param_1,(GroupedDataSetPosition *)((int)&self->field_0x20 + 4));
  }
  return;
}

// ==========================================================================
// UpdateMouseDownItemForGroupAdded
// Address: 10085c02   Size: 111 bytes
// Mangled: ?UpdateMouseDownItemForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForGroupAdded(unsigned long) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForGroupAdded
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong unaff_EBP;
  GroupedDataSetPosition *unaff_retaddr;
  
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x148);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    uVar3 = *(uint *)(iVar1 + 0x14c);
    if ((uVar3 >> 0x12 != 0x3fff) && (param_1 <= uVar3 >> 0x12)) {
      *(uint *)(iVar1 + 0x14c) = (uVar3 + 0x40000 ^ uVar3) & 0x3ffff ^ uVar3 + 0x40000;
    }
  }
  else if (((iVar2 == 3) || (iVar2 == 4)) && (*(int *)(self->pad_0x18 + 4) != 0)) {
    DataStructs_ShiftDownIfAtOrBelowGroup
              ((GroupedDataSet *)(iVar1 + 0x14c),unaff_EBP,unaff_retaddr);
  }
  return;
}

// ==========================================================================
// UpdateMouseDownItemForGroupRemoved
// Address: 10085c77   Size: 109 bytes
// Mangled: ?UpdateMouseDownItemForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForGroupRemoved
          (ListViewInternalDataSetNotify *self,ulong param_1)

{
  ListView *this_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  this_00 = *(ListView **)(self->pad_0x0 + 0xc);
  iVar1 = *(int *)&this_00->field_0x148;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&this_00->field_0x148 + 4);
    uVar3 = uVar2 >> 0x12;
    if (uVar3 != 0x3fff) {
      if (uVar3 == param_1) {
        PicList_ListView_ClearMouseDownInfo(this_00);
      }
      else if (param_1 < uVar3) {
        *(uint *)((int)&this_00->field_0x148 + 4) = (uVar3 - 1) * 0x40000 | uVar2 & 0x3ffff;
      }
    }
  }
  else if ((iVar1 == 3) || (iVar1 == 4)) {
    ShiftUpIfBelowGroup(self,param_1,(GroupedDataSetPosition *)((int)&this_00->field_0x148 + 4));
  }
  return;
}

// ==========================================================================
// UpdateMouseDownItemForItemRemoved
// Address: 10085cea   Size: 71 bytes
// Mangled: ?UpdateMouseDownItemForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForItemRemoved(struct
   GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_UpdateMouseDownItemForItemRemoved
          (ListViewInternalDataSetNotify *self,GroupedDataSetPosition *param_1)

{
  GroupedDataSet *pGVar1;
  ListView *this_00;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  this_00 = *(ListView **)(self->pad_0x0 + 0xc);
  if ((*(int *)&this_00->field_0x148 == 3) || (*(int *)&this_00->field_0x148 == 4)) {
    pGVar1 = (GroupedDataSet *)((int)&this_00->field_0x148 + 4);
    if (*(int *)param_1 == *(int *)pGVar1->pad_0x0) {
      PicList_ListView_ClearMouseDownInfo(this_00);
    }
    else if (*(int *)(self->pad_0x18 + 4) != 0) {
      DataStructs_ShiftLeftIfAfterItemInSameGroup(pGVar1,unaff_EDI,unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// ShiftUpIfBelowGroup
// Address: 10085d37   Size: 62 bytes
// Mangled: ?ShiftUpIfBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AAEXKAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_ShiftUpIfBelowGroup(unsigned long,struct
   GroupedDataSetPosition &) */

void __thiscall
PicListPrivate_ListViewInternalDataSetNotify_ShiftUpIfBelowGroup
          (ListViewInternalDataSetNotify *self,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (*(GroupedDataSet **)(self->pad_0x18 + 4) != (GroupedDataSet *)0x0) {
    bVar1 = DataStructs_GroupedDataSet_IsValidPosition
                      (*(GroupedDataSet **)(self->pad_0x18 + 4),param_2);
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
// GetFocusAsClientIndex
// Address: 10085d7b   Size: 53 bytes
// Mangled: ?GetFocusAsClientIndex@ListViewInternalDataSetNotify@PicListPrivate@@AAEKXZ
// ==========================================================================
/* private: unsigned long __thiscall
   PicListPrivate_ListViewInternalDataSetNotify_GetFocusAsClientIndex(void) */

ulong __thiscall
PicListPrivate_ListViewInternalDataSetNotify_GetFocusAsClientIndex
          (ListViewInternalDataSetNotify *self)

{
  bool bVar1;
  ulong uVar2;
  undefined4 local_8;
  
  if (*(ListView **)(self->pad_0x0 + 0xc) != (ListView *)0x0) {
    local_8 = 0xffffffff;
    bVar1 = PicList_ListView_GetFocusedItem
                      (*(ListView **)(self->pad_0x0 + 0xc),(GroupedDataSetPosition *)&local_8);
    if (bVar1) {
      uVar2 = PicList_ListView_GetClientIndex
                        (*(ListView **)(self->pad_0x0 + 0xc),(GroupedDataSetPosition *)&local_8);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10086070   Size: 8 bytes
// Mangled: ??_EListViewInternalDataSetNotify@PicListPrivate@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall
   PicListPrivate__ListViewInternalDataSetNotify__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
   (unsigned int) */

void * __thiscall
PicListPrivate__ListViewInternalDataSetNotify___vector_deleting_destructor__adjustor_4__
          (ListViewInternalDataSetNotify *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewInternalDataSetNotify *)((int)&self[-1].field_0x40 + 4),param_1);
  return pvVar1;
}

