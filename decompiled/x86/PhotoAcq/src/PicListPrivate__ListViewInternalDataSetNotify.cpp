// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::ListViewInternalDataSetNotify
#include "../types.h"

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::`scalar_deleting_destructor'
// Address: 10085279   Size: 36 bytes
// Mangled: ??_GListViewInternalDataSetNotify@PicListPrivate@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PicListPrivate::ListViewInternalDataSetNotify::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
PicListPrivate::ListViewInternalDataSetNotify::_scalar_deleting_destructor_
          (ListViewInternalDataSetNotify *this,uint param_1)

{
  ~ListViewInternalDataSetNotify(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x5c);
  }
  return this;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify
// Address: 100852a3   Size: 48 bytes
// Mangled: ??1ListViewInternalDataSetNotify@PicListPrivate@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify(void) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify
          (ListViewInternalDataSetNotify *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__DataStructs__IGroupedDataSetNotify__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  Reset(this);
  ATL::
  CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
  ::
  ~CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
            ((CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
              *)(this[1].pad_0x0 + 4));
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)(this->pad_0x18 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin
// Address: 100852e0   Size: 149 bytes
// Mangled: ?OnBatchEditsBegin@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin(void) */

void PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin
               (ListViewInternalDataSetNotify *this)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  ListViewDataSetGlobal *pLVar4;
  code *pcVar5;
  ListView *this_00;
  ulong uVar6;
  uint unaff_ESI;
  
  Reset(this);
  uVar6 = GetFocusAsClientIndex(this);
  iVar3 = *(int *)(this->pad_0x0 + 0xc);
  *(ulong *)this->pad_0x18 = uVar6;
  if ((iVar3 != 0) && (puVar1 = (undefined4 *)(this->pad_0x18 + 4), puVar1 != (undefined4 *)0x0)) {
    pLVar4 = *(ListViewDataSetGlobal **)(iVar3 + 0x60);
    if (pLVar4 == &g_PicListViewDataSetNil) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = pLVar4;
      pcVar5 = (code *)**(undefined4 **)pLVar4->pad_0x0;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)pLVar4,unaff_ESI);
      (*pcVar5)();
      iVar3 = *(int *)(this->pad_0x0 + 0xc);
      uVar2 = *(undefined1 *)(iVar3 + 0xc0);
      *(int *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + 1;
      *(undefined1 *)(iVar3 + 0xc0) = 0;
      this_00 = *(ListView **)(this->pad_0x0 + 0xc);
      *(undefined1 *)((int)&this->field_0x10 + 4) = uVar2;
      PicList::ListView::SaveScrollPosition(this_00,(HitTestResult *)&this->field_0x20);
      iVar3 = *(int *)(this->pad_0x0 + 0xc);
      *(undefined1 *)((int)&this->field_0x10 + 2) = *(undefined1 *)(iVar3 + 0x1aa);
      *(undefined1 *)(iVar3 + 0x1aa) = 1;
    }
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             PicList::IListViewNotify::_vcall__8__flat______);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded
// Address: 10085380   Size: 132 bytes
// Mangled: ?OnGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded(unsigned long) */

void PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded
               (ListViewInternalDataSetNotify *this,ulong param_2)

{
  int iVar1;
  CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
  *this_00;
  uint local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1008538c;
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  *(undefined1 *)&this->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    local_8 = 0;
    local_30[0] = local_30[0] | 1;
    *(undefined1 *)(iVar1 + 0x1a9) = 0;
    this_00 = (CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               *)(*(int *)(this->pad_0x0 + 0xc) + 100);
    local_30[1] = 0;
    local_30[2] = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
    ::InsertAt(this_00,param_2,(GroupInfo *)local_30,(uint)this_00);
    UpdateFocusElementForGroupAdded(this,param_2);
    UpdateSavedScrollPosForGroupAdded(this,param_2);
    UpdateMouseDownItemForGroupAdded(this,param_2);
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__12__flat______,param_2);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded
// Address: 10085440   Size: 195 bytes
// Mangled: ?OnItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@UAGXABUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __stdcall PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded(struct
   DataStructs::GroupedDataSetPosition const &,unsigned long,unsigned long) */

void PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded
               (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_2,ulong param_3,
               ulong param_4)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  *(undefined1 *)&this->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    bVar2 = DataStructs::IntSet::IsMember((IntSet *)(iVar1 + 0xa8),param_3);
    if (bVar2) {
      *(undefined1 *)((int)&this->field_0x10 + 1) = 1;
    }
    uVar3 = DataStructs::GroupedDataSet::NumItemsInGroup
                      (*(GroupedDataSet **)(this->pad_0x18 + 4),*(uint *)param_2 >> 0x12);
    if ((*(uint *)param_2 & 0x3ffff) + 1 < uVar3) {
      UpdateFocusElementForItemAdded(this,param_2);
      if ((*(int *)&this->field_0x20 == 3) && (*(int *)(this->pad_0x18 + 4) != 0)) {
        DataStructs::ShiftRightIfAfterItemInSameGroup
                  ((GroupedDataSet *)((int)&this->field_0x20 + 4),unaff_EDI,unaff_ESI);
      }
      iVar1 = *(int *)(*(int *)(this->pad_0x0 + 0xc) + 0x148);
      if (((iVar1 == 3) || (iVar1 == 4)) && (*(int *)(this->pad_0x18 + 4) != 0)) {
        DataStructs::ShiftRightIfAfterItemInSameGroup
                  ((GroupedDataSet *)(*(int *)(this->pad_0x0 + 0xc) + 0x14c),unaff_EDI,unaff_ESI);
      }
    }
    *(undefined1 *)(*(int *)(this->pad_0x0 + 0xc) + 0x1a9) = 0;
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
  Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&,unsigned_long,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__16__flat______,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved
// Address: 10085510   Size: 105 bytes
// Mangled: ?OnGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved(unsigned long) */

void PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved
               (ListViewInternalDataSetNotify *this,ulong param_2)

{
  int iVar1;
  CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
  *this_00;
  
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__20__flat______,param_2);
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  *(undefined1 *)&this->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    *(undefined1 *)(iVar1 + 0x1a9) = 0;
    UpdateFocusElementForGroupRemoved(this,param_2);
    UpdateSavedScrollPosForGroupRemoved(this,param_2);
    UpdateMouseDownItemForGroupRemoved(this,param_2);
    this_00 = (CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               *)(*(int *)(this->pad_0x0 + 0xc) + 100);
    ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
    ::RemoveAt(this_00,param_2,(uint)this_00);
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved
// Address: 10085590   Size: 130 bytes
// Mangled: ?OnItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UAGXABUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved(struct
   DataStructs::GroupedDataSetPosition const &,unsigned long,unsigned long) */

void PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved
               (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_2,ulong param_3,
               ulong param_4)

{
  int iVar1;
  bool bVar2;
  GroupedDataSetPosition *unaff_EBP;
  GroupedDataSetPosition *unaff_ESI;
  
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
  Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&,unsigned_long,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__24__flat______,param_2,param_3,param_4);
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  *(undefined1 *)&this->field_0x10 = 1;
  if ((iVar1 != 0) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    bVar2 = DataStructs::IntSet::IsMember((IntSet *)(iVar1 + 0xa8),param_3);
    if (bVar2) {
      *(undefined1 *)((int)&this->field_0x10 + 1) = 1;
    }
    UpdateFocusElementForItemRemoved(this,param_2);
    if ((*(int *)&this->field_0x20 == 3) && (*(int *)(this->pad_0x18 + 4) != 0)) {
      DataStructs::ShiftLeftIfAfterItemInSameGroup
                ((GroupedDataSet *)((int)&this->field_0x20 + 4),unaff_ESI,unaff_EBP);
    }
    UpdateMouseDownItemForItemRemoved(this,param_2);
    *(undefined1 *)(*(int *)(this->pad_0x0 + 0xc) + 0x1a9) = 0;
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged
// Address: 10085620   Size: 51 bytes
// Mangled: ?OnGroupNameChanged@ListViewInternalDataSetNotify@PicListPrivate@@UAGXK@Z
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged(unsigned long) */

void PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged
               (ListViewInternalDataSetNotify *this,ulong param_2)

{
  if ((*(ListView **)(this->pad_0x0 + 0xc) != (ListView *)0x0) &&
     (*(int *)(this->pad_0x18 + 4) != 0)) {
    PicList::ListView::InvalidateHeader(*(ListView **)(this->pad_0x0 + 0xc),param_2);
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__28__flat______,param_2);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd
// Address: 10085660   Size: 249 bytes
// Mangled: ?OnBatchEditsEnd@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd(void) */

void PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd
               (ListViewInternalDataSetNotify *this)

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
  if (*(int *)(this->pad_0x0 + 0xc) != 0) {
    if ((*(int *)(this->pad_0x18 + 4) == 0) ||
       (local_49 = '\x01', *(char *)&this->field_0x10 == '\0')) {
      local_49 = '\0';
    }
    local_34 = *(undefined4 *)&this->field_0x20;
    local_30 = *(undefined4 *)((int)&this->field_0x20 + 4);
    local_2c = *(undefined4 *)&this->field_0x28;
    uStack_28 = *(undefined4 *)((int)&this->field_0x28 + 4);
    uStack_24 = *(undefined4 *)&this->field_0x30;
    uStack_20 = *(undefined4 *)((int)&this->field_0x30 + 4);
    local_1c = *(undefined4 *)&this->field_0x38;
    uStack_18 = *(undefined4 *)((int)&this->field_0x38 + 4);
    uStack_14 = *(undefined4 *)&this->field_0x40;
    uStack_10 = *(undefined4 *)((int)&this->field_0x40 + 4);
    PicList::ListView::SmartAnimator::SmartAnimator
              ((SmartAnimator *)local_48,*(ListView **)(this->pad_0x0 + 0xc),in_ECX);
    Reset(this);
    bVar2 = PicList::ListView::IsValidFocusedElement
                      (*(ListView **)(this->pad_0x0 + 0xc),
                       (ListViewFocusedElement *)
                       ((int)&(*(ListView **)(this->pad_0x0 + 0xc))->field_0x90 + 4));
    if (!bVar2) {
      iVar1 = *(int *)(this->pad_0x0 + 0xc);
      *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
      *(undefined2 *)(iVar1 + 0x94) = 0;
    }
    if (local_49 != '\0') {
      PicList::ListView::HrDoLayout(*(ListView **)(this->pad_0x0 + 0xc),(HitTestResult *)&local_34);
      PicList::ListView::BroadcastContentChanged(*(ListView **)(this->pad_0x0 + 0xc));
    }
    uVar3 = GetFocusAsClientIndex(this);
    if (*(ulong *)this->pad_0x18 != uVar3) {
      PicList::ListView::BroadcastFocusChanged(*(ListView **)(this->pad_0x0 + 0xc));
    }
    PicList::ListView::SmartAnimator::~SmartAnimator((SmartAnimator *)local_48);
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__32__flat______);
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged
// Address: 10085760   Size: 25 bytes
// Mangled: ?OnDataSetChanged@ListViewInternalDataSetNotify@PicListPrivate@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall
   PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged(void) */

void PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged
               (ListViewInternalDataSetNotify *this)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)(this + 1),
             DataStructs::IGroupedDataSetNotify::_vcall__36__flat______);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::Reset
// Address: 1008577f   Size: 101 bytes
// Mangled: ?Reset@ListViewInternalDataSetNotify@PicListPrivate@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicListPrivate::ListViewInternalDataSetNotify::Reset(void) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::Reset(ListViewInternalDataSetNotify *this)

{
  if ((*(ListView **)(this->pad_0x0 + 0xc) != (ListView *)0x0) &&
     (*(int *)(this->pad_0x18 + 4) != 0)) {
    if (*(char *)((int)&this->field_0x10 + 1) != '\0') {
      PicList::ListView::UpdateSelectionData(*(ListView **)(this->pad_0x0 + 0xc));
    }
    PicList::ListView::EnableSelectionNotify
              (*(ListView **)(this->pad_0x0 + 0xc),*(bool *)((int)&this->field_0x10 + 4),0);
    *(undefined1 *)(*(int *)(this->pad_0x0 + 0xc) + 0x1aa) =
         *(undefined1 *)((int)&this->field_0x10 + 2);
  }
  *(undefined2 *)&this->field_0x10 = 0;
  *(undefined1 *)((int)&this->field_0x10 + 2) = 0;
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)(this->pad_0x18 + 4));
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded
// Address: 100857ea   Size: 171 bytes
// Mangled: ?UpdateFocusElementForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded(unsigned long) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  uint uVar1;
  int iVar2;
  GroupedDataSetPosition *unaff_EBP;
  ulong unaff_ESI;
  
  iVar2 = *(int *)(this->pad_0x0 + 0xc);
  if (*(char *)(iVar2 + 0x94) != '\0') {
    if (*(char *)(iVar2 + 0x95) == '\0') {
      if (*(int *)(this->pad_0x18 + 4) != 0) {
        DataStructs::ShiftDownIfAtOrBelowGroup((GroupedDataSet *)(iVar2 + 0x9c),unaff_ESI,unaff_EBP)
        ;
      }
      iVar2 = *(int *)(this->pad_0x0 + 0xc);
      if (*(int *)(iVar2 + 0x9c) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x98) = 0xffffffff;
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
    }
    else if (param_1 <= *(uint *)(iVar2 + 0x98)) {
      uVar1 = *(uint *)(iVar2 + 0x98) + 1;
      if (uVar1 < *(uint *)(*(int *)(this->pad_0x18 + 4) + 0x48)) {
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
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemAdded
// Address: 1008589b   Size: 95 bytes
// Mangled: ?UpdateFocusElementForItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemAdded(struct
   DataStructs::GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemAdded
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1)

{
  int iVar1;
  GroupedDataSetPosition *unaff_EBP;
  GroupedDataSetPosition *unaff_ESI;
  
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  if ((*(char *)(iVar1 + 0x94) != '\0') && (*(char *)(iVar1 + 0x95) == '\0')) {
    if (*(int *)(this->pad_0x18 + 4) != 0) {
      DataStructs::ShiftRightIfAfterItemInSameGroup
                ((GroupedDataSet *)(iVar1 + 0x9c),unaff_ESI,unaff_EBP);
    }
    iVar1 = *(int *)(this->pad_0x0 + 0xc);
    if (*(int *)(iVar1 + 0x9c) == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
      *(undefined2 *)(iVar1 + 0x94) = 0;
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved
// Address: 10085900   Size: 408 bytes
// Mangled: ?UpdateFocusElementForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  ListView *this_00;
  int iVar1;
  ListViewInternalDataSetNotify *pLVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  ListViewInternalDataSetNotify *local_8;
  
  local_8 = this;
  bVar3 = PicList::ListView::IsValidFocusedElement
                    (*(ListView **)(this->pad_0x0 + 0xc),
                     (ListViewFocusedElement *)
                     ((int)&(*(ListView **)(this->pad_0x0 + 0xc))->field_0x90 + 4));
  if (bVar3) {
    this_00 = *(ListView **)(this->pad_0x0 + 0xc);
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
        bVar3 = PicList::ListView::GetPrevNextGroupWithVisibleItem
                          (this_00,true,uVar5 + 1,(ulong *)&local_8);
        pLVar2 = local_8;
        if (bVar3) {
          uVar4 = DataStructs::GroupedDataSet::NumItemsInGroup
                            (*(GroupedDataSet **)(*(int *)(this->pad_0x0 + 0xc) + 0x60),
                             (ulong)local_8);
          iVar1 = *(int *)(this->pad_0x0 + 0xc);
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
                (bVar3 = PicList::ListView::GetPrevNextGroupWithVisibleItem
                                   (*(ListView **)(this->pad_0x0 + 0xc),false,uVar5 + 1,
                                    (ulong *)&local_8), pLVar2 = local_8, !bVar3)) {
          if (*(uint *)(*(int *)(this->pad_0x18 + 4) + 0x48) <= param_1 + 1) {
            iVar1 = *(int *)(this->pad_0x0 + 0xc);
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
          uVar4 = PicList::ListView::GetIndexForLastRowInGroup
                            (*(ListView **)(this->pad_0x0 + 0xc),(ulong)local_8,
                             *(ulong *)&(*(ListView **)(this->pad_0x0 + 0xc))->field_0x90);
          iVar1 = *(int *)(this->pad_0x0 + 0xc);
          *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
          *(undefined2 *)(iVar1 + 0x94) = 1;
          *(ulong *)(iVar1 + 0x9c) = uVar4 & 0x3ffff | (int)pLVar2 << 0x12;
        }
      }
    }
    else {
      ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)((int)&this_00->field_0x98 + 4));
      iVar1 = *(int *)(this->pad_0x0 + 0xc);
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
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved
// Address: 10085a9e   Size: 165 bytes
// Mangled: ?UpdateFocusElementForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved(struct
   DataStructs::GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1)

{
  int iVar1;
  uint uVar2;
  ListView *this_00;
  uint uVar3;
  bool bVar4;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  bVar4 = PicList::ListView::IsValidFocusedElement
                    (*(ListView **)(this->pad_0x0 + 0xc),
                     (ListViewFocusedElement *)
                     ((int)&(*(ListView **)(this->pad_0x0 + 0xc))->field_0x90 + 4));
  if (((bVar4) && (iVar1 = *(int *)(this->pad_0x0 + 0xc), *(char *)(iVar1 + 0x94) != '\0')) &&
     (*(char *)(iVar1 + 0x95) == '\0')) {
    uVar2 = *(uint *)((GroupedDataSet *)(iVar1 + 0x9c))->pad_0x0;
    if (*(int *)(this->pad_0x18 + 4) != 0) {
      DataStructs::ShiftLeftIfAfterItemInSameGroup
                ((GroupedDataSet *)(iVar1 + 0x9c),unaff_EDI,unaff_ESI);
    }
    this_00 = *(ListView **)(this->pad_0x0 + 0xc);
    uVar3 = *(uint *)((int)&this_00->field_0x98 + 4);
    if (uVar3 == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)((int)&this_00->field_0x98 + 4) = 0xffffffff;
      *(undefined4 *)&this_00->field_0x98 = 0xffffffff;
      *(undefined2 *)((int)&this_00->field_0x90 + 4) = 0;
    }
    else {
      bVar4 = PicList::ListView::IsGroupExpanded(this_00,uVar3 >> 0x12);
      if (!bVar4) {
        iVar1 = *(int *)(this->pad_0x0 + 0xc);
        *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
        *(undefined2 *)(iVar1 + 0x94) = 0x101;
        *(uint *)(iVar1 + 0x98) = uVar2 >> 0x12;
      }
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupAdded
// Address: 10085b49   Size: 86 bytes
// Mangled: ?UpdateSavedScrollPosForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupAdded(unsigned long)
    */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupAdded
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  ulong unaff_EBP;
  GroupedDataSetPosition *unaff_retaddr;
  
  iVar1 = *(int *)&this->field_0x20;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&this->field_0x20 + 4);
    if (param_1 <= uVar2 >> 0x12) {
      *(uint *)((int)&this->field_0x20 + 4) = (uVar2 + 0x40000 ^ uVar2) & 0x3ffff ^ uVar2 + 0x40000;
    }
  }
  else if ((iVar1 == 3) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    DataStructs::ShiftDownIfAtOrBelowGroup
              ((GroupedDataSet *)((int)&this->field_0x20 + 4),unaff_EBP,unaff_retaddr);
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupRemoved
// Address: 10085ba5   Size: 87 bytes
// Mangled: ?UpdateSavedScrollPosForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateSavedScrollPosForGroupRemoved
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)&this->field_0x20;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&this->field_0x20 + 4);
    if (param_1 == uVar2 >> 0x12) {
      *(undefined4 *)&this->field_0x20 = 0;
    }
    else if (param_1 < uVar2 >> 0x12) {
      *(uint *)((int)&this->field_0x20 + 4) = (uVar2 + 0x40000 ^ uVar2) & 0x3ffff ^ uVar2 + 0x40000;
    }
  }
  else if (iVar1 == 3) {
    ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)((int)&this->field_0x20 + 4));
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupAdded
// Address: 10085c02   Size: 111 bytes
// Mangled: ?UpdateMouseDownItemForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupAdded(unsigned long) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupAdded
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong unaff_EBP;
  GroupedDataSetPosition *unaff_retaddr;
  
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x148);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    uVar3 = *(uint *)(iVar1 + 0x14c);
    if ((uVar3 >> 0x12 != 0x3fff) && (param_1 <= uVar3 >> 0x12)) {
      *(uint *)(iVar1 + 0x14c) = (uVar3 + 0x40000 ^ uVar3) & 0x3ffff ^ uVar3 + 0x40000;
    }
  }
  else if (((iVar2 == 3) || (iVar2 == 4)) && (*(int *)(this->pad_0x18 + 4) != 0)) {
    DataStructs::ShiftDownIfAtOrBelowGroup
              ((GroupedDataSet *)(iVar1 + 0x14c),unaff_EBP,unaff_retaddr);
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupRemoved
// Address: 10085c77   Size: 109 bytes
// Mangled: ?UpdateMouseDownItemForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXK@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupRemoved(unsigned long)
    */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForGroupRemoved
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  ListView *this_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  this_00 = *(ListView **)(this->pad_0x0 + 0xc);
  iVar1 = *(int *)&this_00->field_0x148;
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)((int)&this_00->field_0x148 + 4);
    uVar3 = uVar2 >> 0x12;
    if (uVar3 != 0x3fff) {
      if (uVar3 == param_1) {
        PicList::ListView::ClearMouseDownInfo(this_00);
      }
      else if (param_1 < uVar3) {
        *(uint *)((int)&this_00->field_0x148 + 4) = (uVar3 - 1) * 0x40000 | uVar2 & 0x3ffff;
      }
    }
  }
  else if ((iVar1 == 3) || (iVar1 == 4)) {
    ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)((int)&this_00->field_0x148 + 4));
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForItemRemoved
// Address: 10085cea   Size: 71 bytes
// Mangled: ?UpdateMouseDownItemForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AAEXABUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForItemRemoved(struct
   DataStructs::GroupedDataSetPosition const &) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateMouseDownItemForItemRemoved
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1)

{
  GroupedDataSet *pGVar1;
  ListView *this_00;
  GroupedDataSetPosition *unaff_ESI;
  GroupedDataSetPosition *unaff_EDI;
  
  this_00 = *(ListView **)(this->pad_0x0 + 0xc);
  if ((*(int *)&this_00->field_0x148 == 3) || (*(int *)&this_00->field_0x148 == 4)) {
    pGVar1 = (GroupedDataSet *)((int)&this_00->field_0x148 + 4);
    if (*(int *)param_1 == *(int *)pGVar1->pad_0x0) {
      PicList::ListView::ClearMouseDownInfo(this_00);
    }
    else if (*(int *)(this->pad_0x18 + 4) != 0) {
      DataStructs::ShiftLeftIfAfterItemInSameGroup(pGVar1,unaff_EDI,unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup
// Address: 10085d37   Size: 62 bytes
// Mangled: ?ShiftUpIfBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AAEXKAAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup(unsigned long,struct
   DataStructs::GroupedDataSetPosition &) */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup
          (ListViewInternalDataSetNotify *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (*(GroupedDataSet **)(this->pad_0x18 + 4) != (GroupedDataSet *)0x0) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      (*(GroupedDataSet **)(this->pad_0x18 + 4),param_2);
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
// PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex
// Address: 10085d7b   Size: 53 bytes
// Mangled: ?GetFocusAsClientIndex@ListViewInternalDataSetNotify@PicListPrivate@@AAEKXZ
// ==========================================================================
/* private: unsigned long __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex(void) */

ulong __thiscall
PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex
          (ListViewInternalDataSetNotify *this)

{
  bool bVar1;
  ulong uVar2;
  undefined4 local_8;
  
  if (*(ListView **)(this->pad_0x0 + 0xc) != (ListView *)0x0) {
    local_8 = 0xffffffff;
    bVar1 = PicList::ListView::GetFocusedItem
                      (*(ListView **)(this->pad_0x0 + 0xc),(GroupedDataSetPosition *)&local_8);
    if (bVar1) {
      uVar2 = PicList::ListView::GetClientIndex
                        (*(ListView **)(this->pad_0x0 + 0xc),(GroupedDataSetPosition *)&local_8);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::`vector_deleting_destructor'`adjustor{4}'
// Address: 10086070   Size: 8 bytes
// Mangled: ??_EListViewInternalDataSetNotify@PicListPrivate@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall
   PicListPrivate::ListViewInternalDataSetNotify::`vector deleting destructor'`adjustor{4}'
   (unsigned int) */

void * __thiscall
PicListPrivate::ListViewInternalDataSetNotify::_vector_deleting_destructor__adjustor_4__
          (ListViewInternalDataSetNotify *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewInternalDataSetNotify *)((int)&this[-1].field_0x40 + 4),param_1);
  return pvVar1;
}

