// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::ListViewInternalDataSetNotify
#include "../types.h"

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::Release
// Address: 180045870   Size: 9 bytes
// Mangled: ?Release@ListViewInternalDataSetNotify@PicListPrivate@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::Release(void) __ptr64 */

ulong __thiscall
PicListPrivate::ListViewInternalDataSetNotify::Release(ListViewInternalDataSetNotify *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x8);
  return uVar1;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify
// Address: 18008a004   Size: 70 bytes
// Mangled: ??1ListViewInternalDataSetNotify@PicListPrivate@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify(void) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::~ListViewInternalDataSetNotify
          (ListViewInternalDataSetNotify *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__DataStructs__IGroupedDataSetNotify__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  Reset(this);
  ATL::
  CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
  ::
  ~CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
            ((CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
              *)&this->field_0x68);
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x30);
  this->field_0x8 = &PicList::Colors::_vftable_;
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::`vector_deleting_destructor'`adjustor{8}'
// Address: 18008a060   Size: 9 bytes
// Mangled: ??_EListViewInternalDataSetNotify@PicListPrivate@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::`vector deleting destructor'`adjustor{8}'
   (unsigned int) __ptr64 */

void * __thiscall
PicListPrivate::ListViewInternalDataSetNotify::_vector_deleting_destructor__adjustor_8__
          (ListViewInternalDataSetNotify *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewInternalDataSetNotify *)&this[-1].field_0x68,param_1);
  return pvVar1;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::`scalar_deleting_destructor'
// Address: 18008a070   Size: 52 bytes
// Mangled: ??_GListViewInternalDataSetNotify@PicListPrivate@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl PicListPrivate::ListViewInternalDataSetNotify::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate::ListViewInternalDataSetNotify::_scalar_deleting_destructor_
          (ListViewInternalDataSetNotify *this,uint param_1)

{
  ~ListViewInternalDataSetNotify(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x88);
  }
  return this;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex
// Address: 18008a0ac   Size: 62 bytes
// Mangled: ?GetFocusAsClientIndex@ListViewInternalDataSetNotify@PicListPrivate@@AEAAKXZ
// ==========================================================================
/* private: unsigned long __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex(void) __ptr64 */

ulong __thiscall
PicListPrivate::ListViewInternalDataSetNotify::GetFocusAsClientIndex
          (ListViewInternalDataSetNotify *this)

{
  bool bVar1;
  ulong uVar2;
  undefined4 local_res8 [8];
  
  if ((ListView *)this->field_0x18 != (ListView *)0x0) {
    local_res8[0] = 0xffffffff;
    bVar1 = PicList::ListView::GetFocusedItem
                      ((ListView *)this->field_0x18,(GroupedDataSetPosition *)local_res8);
    if (bVar1) {
      uVar2 = PicList::ListView::GetClientIndex
                        ((ListView *)this->field_0x18,(GroupedDataSetPosition *)local_res8);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin
// Address: 18008a1f0   Size: 162 bytes
// Mangled: ?OnBatchEditsBegin@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin(void) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsBegin
          (ListViewInternalDataSetNotify *this)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  ListViewDataSetGlobal *pLVar3;
  longlong lVar4;
  ListView *this_00;
  ulong uVar5;
  
  Reset(this);
  uVar5 = GetFocusAsClientIndex(this);
  *(ulong *)&this->field_0x28 = uVar5;
  if ((this->field_0x18 != 0) && (puVar1 = &this->field_0x30, puVar1 != (undefined8 *)0x0)) {
    pLVar3 = *(ListViewDataSetGlobal **)(this->field_0x18 + 0xa8);
    if (pLVar3 == &g_PicListViewDataSetNil) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = pLVar3;
      (*(code *)**(undefined8 **)pLVar3->pad_0x0)();
      lVar4 = this->field_0x18;
      uVar2 = *(undefined1 *)(lVar4 + 0x13c);
      *(int *)(lVar4 + 0x138) = *(int *)(lVar4 + 0x138) + 1;
      *(undefined1 *)(lVar4 + 0x13c) = 0;
      this_00 = (ListView *)this->field_0x18;
      *(undefined1 *)((longlong)&this->field_0x20 + 4) = uVar2;
      PicList::ListView::SaveScrollPosition(this_00,(HitTestResult *)&this->field_0x38);
      lVar4 = this->field_0x18;
      *(undefined1 *)((longlong)&this->field_0x20 + 2) = *(undefined1 *)(lVar4 + 0x24a);
      *(undefined1 *)(lVar4 + 0x24a) = 1;
    }
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             PicList::IListViewNotify::_vcall__16__flat______);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd
// Address: 18008a2a0   Size: 278 bytes
// Mangled: ?OnBatchEditsEnd@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd(void)
   __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnBatchEditsEnd(ListViewInternalDataSetNotify *this)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  ulong in_R8D;
  undefined1 auStack_88 [32];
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
  local_68 = this;
  if ((ListView *)this->field_0x18 != (ListView *)0x0) {
    if ((this->field_0x30 == 0) || (*(char *)&this->field_0x20 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_40 = *(undefined4 *)&this->field_0x38;
    local_3c = *(undefined4 *)((longlong)&this->field_0x38 + 4);
    local_38 = this->field_0x40;
    uStack_30 = this->field_0x48;
    local_28 = this->field_0x50;
    uStack_20 = this->field_0x58;
    PicList::ListView::SmartAnimator::SmartAnimator(&local_60,(ListView *)this->field_0x18,in_R8D);
    Reset(this);
    bVar3 = PicList::ListView::IsValidFocusedElement
                      ((ListView *)this->field_0x18,
                       (ListViewFocusedElement *)&((ListView *)this->field_0x18)->field_0x108);
    if (!bVar3) {
      lVar1 = this->field_0x18;
      *(undefined4 *)(lVar1 + 0x110) = 0xffffffff;
      *(undefined2 *)(lVar1 + 0x108) = 0;
      *(undefined4 *)(lVar1 + 0x10c) = 0xffffffff;
    }
    if (bVar2) {
      PicList::ListView::HrDoLayout((ListView *)this->field_0x18,(HitTestResult *)&local_40);
      PicList::ListView::BroadcastContentChanged((ListView *)this->field_0x18);
    }
    uVar4 = GetFocusAsClientIndex(this);
    if (*(ulong *)&this->field_0x28 != uVar4) {
      PicList::ListView::BroadcastFocusChanged((ListView *)this->field_0x18);
    }
    PicList::ListView::SmartAnimator::~SmartAnimator(&local_60);
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             PicList::IListViewNotify::_vcall__64__flat______);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged
// Address: 18008a3d0   Size: 16 bytes
// Mangled: ?OnDataSetChanged@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged(void) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnDataSetChanged(ListViewInternalDataSetNotify *this)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             DataStructs::IGroupedDataSetNotify::_vcall__72__flat______);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded
// Address: 18008a3f0   Size: 315 bytes
// Mangled: ?OnGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded(unsigned
   long) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnGroupAdded
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  __uint64 in_R9;
  uint local_38 [4];
  undefined8 local_28;
  undefined4 local_20;
  
  *(undefined1 *)&this->field_0x20 = 1;
  puVar1 = &this->field_0x18;
  if ((*puVar1 != 0) && (this->field_0x30 != 0)) {
    *(undefined1 *)(*puVar1 + 0x249) = 0;
    local_38[0] = local_38[0] | 1;
    local_38[1] = 0;
    local_38[2] = 0;
    local_28 = 0;
    local_20 = 0;
    ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
    ::InsertAt((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                *)(*puVar1 + 0xb0),(ulonglong)param_1,(GroupInfo *)local_38,in_R9);
    UpdateFocusElementForGroupAdded(this,param_1);
    iVar2 = *(int *)&this->field_0x38;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar3 = *(uint *)((longlong)&this->field_0x38 + 4);
      if (param_1 <= uVar3 >> 0x12) {
        *(uint *)((longlong)&this->field_0x38 + 4) =
             (uVar3 & 0xfffc0000) + 0x40000 | uVar3 & 0x3ffff;
      }
    }
    else if (iVar2 == 3) {
      ShiftDownIfAtOrBelowGroup
                (this,param_1,(GroupedDataSetPosition *)((longlong)&this->field_0x38 + 4));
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
      ShiftDownIfAtOrBelowGroup(this,param_1,(GroupedDataSetPosition *)(lVar4 + 0x1d8));
    }
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             PicList::IListViewNotify::_vcall__24__flat______,param_1);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged
// Address: 18008a560   Size: 65 bytes
// Mangled: ?OnGroupNameChanged@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged(unsigned long) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnGroupNameChanged
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  if (((ListView *)this->field_0x18 != (ListView *)0x0) && (this->field_0x30 != 0)) {
    PicList::ListView::InvalidateHeader((ListView *)this->field_0x18,param_1);
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             PicList::IListViewNotify::_vcall__56__flat______,param_1);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved
// Address: 18008a5b0   Size: 403 bytes
// Mangled: ?OnGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXK@Z
// ==========================================================================
/* public: virtual void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved(unsigned long) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnGroupRemoved
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  int iVar3;
  ListView *this_00;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  __uint64 _Var8;
  
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             DataStructs::IGroupedDataSetNotify::_vcall__40__flat______,param_1);
  *(undefined1 *)&this->field_0x20 = 1;
  puVar1 = &this->field_0x18;
  if ((*puVar1 != 0) && (this->field_0x30 != 0)) {
    *(undefined1 *)(*puVar1 + 0x249) = 0;
    UpdateFocusElementForGroupRemoved(this,param_1);
    iVar3 = *(int *)&this->field_0x38;
    if ((iVar3 == 1) || (iVar3 == 2)) {
      uVar5 = *(uint *)((longlong)&this->field_0x38 + 4);
      if (param_1 == uVar5 >> 0x12) {
        *(undefined4 *)&this->field_0x38 = 0;
      }
      else if (param_1 < uVar5 >> 0x12) {
        *(uint *)((longlong)&this->field_0x38 + 4) =
             (uVar5 & 0xfffc0000) + 0x40000 | uVar5 & 0x3ffff;
      }
    }
    else if (iVar3 == 3) {
      ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)((longlong)&this->field_0x38 + 4));
    }
    this_00 = (ListView *)*puVar1;
    iVar3 = *(int *)((longlong)&this_00->field_0x1d0 + 4);
    if ((iVar3 == 1) || (iVar3 == 2)) {
      uVar5 = *(uint *)&this_00->field_0x1d8 >> 0x12;
      if (uVar5 != 0x3fff) {
        if (uVar5 == param_1) {
          PicList::ListView::ClearMouseDownInfo(this_00);
        }
        else if (param_1 < uVar5) {
          *(uint *)&this_00->field_0x1d8 =
               (uVar5 - 1) * 0x40000 | *(uint *)&this_00->field_0x1d8 & 0x3ffff;
        }
      }
    }
    else if ((iVar3 == 3) || (iVar3 == 4)) {
      ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)&this_00->field_0x1d8);
    }
    lVar4 = *puVar1;
    uVar6 = (ulonglong)param_1;
    uVar2 = uVar6 + 1;
    if (((uVar2 < uVar6) || (uVar2 == 0)) || (*(ulonglong *)(lVar4 + 0xb8) < uVar2)) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    else {
      lVar7 = *(ulonglong *)(lVar4 + 0xb8) - uVar2;
      if (lVar7 != 0) {
        _Var8 = lVar7 * 0x1c;
        ATL::Checked::memmove_s
                  ((void *)(uVar6 * 0x1c + *(longlong *)(lVar4 + 0xb0)),_Var8,
                   (void *)(uVar2 * 0x1c + *(longlong *)(lVar4 + 0xb0)),_Var8);
      }
      *(longlong *)(lVar4 + 0xb8) = *(longlong *)(lVar4 + 0xb8) + -1;
    }
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded
// Address: 18008a760   Size: 321 bytes
// Mangled: ?OnItemAdded@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXAEBUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __cdecl PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnItemAdded
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1,ulong param_2,
          ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  ulong uVar5;
  
  *(undefined1 *)&this->field_0x20 = 1;
  puVar1 = &this->field_0x18;
  if ((*puVar1 != 0) && (this->field_0x30 != 0)) {
    bVar4 = DataStructs::IntSet::IsMember((IntSet *)(*puVar1 + 0x120),param_2);
    if (bVar4) {
      *(undefined1 *)((longlong)&this->field_0x20 + 1) = 1;
    }
    uVar5 = DataStructs::GroupedDataSet::NumItemsInGroup
                      ((GroupedDataSet *)this->field_0x30,*(uint *)param_1 >> 0x12);
    if ((*(uint *)param_1 & 0x3ffff) + 1 < uVar5) {
      lVar3 = *puVar1;
      if ((*(char *)(lVar3 + 0x108) != '\0') && (*(char *)(lVar3 + 0x109) == '\0')) {
        ShiftRightIfAfterItemInSameGroup(this,param_1,(GroupedDataSetPosition *)(lVar3 + 0x110));
        lVar3 = *puVar1;
        if (*(int *)(lVar3 + 0x110) == _kInvalidGroupedDataSetPosition) {
          *(undefined4 *)(lVar3 + 0x110) = 0xffffffff;
          *(undefined2 *)(lVar3 + 0x108) = 0;
          *(undefined4 *)(lVar3 + 0x10c) = 0xffffffff;
        }
      }
      if (*(int *)&this->field_0x38 == 3) {
        ShiftRightIfAfterItemInSameGroup
                  (this,param_1,(GroupedDataSetPosition *)((longlong)&this->field_0x38 + 4));
      }
      iVar2 = *(int *)(*puVar1 + 0x1d4);
      if ((iVar2 == 3) || (iVar2 == 4)) {
        ShiftRightIfAfterItemInSameGroup(this,param_1,(GroupedDataSetPosition *)(*puVar1 + 0x1d8));
      }
    }
    *(undefined1 *)(*puVar1 + 0x249) = 0;
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
  Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&___ptr64,unsigned_long,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             PicList::IListViewNotify::_vcall__32__flat______,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved
// Address: 18008a8e0   Size: 247 bytes
// Mangled: ?OnItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@UEAAXAEBUGroupedDataSetPosition@DataStructs@@KK@Z
// ==========================================================================
/* public: virtual void __cdecl PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned long,unsigned long) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::OnItemRemoved
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1,ulong param_2,
          ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ListView *this_00;
  bool bVar3;
  
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::
  Broadcast3Ret<void,DataStructs::GroupedDataSetPosition_const&___ptr64,unsigned_long,unsigned_long>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0x60,
             DataStructs::IGroupedDataSetNotify::_vcall__48__flat______,param_1,param_2,param_3);
  *(undefined1 *)&this->field_0x20 = 1;
  puVar1 = &this->field_0x18;
  if ((*puVar1 != 0) && (this->field_0x30 != 0)) {
    bVar3 = DataStructs::IntSet::IsMember((IntSet *)(*puVar1 + 0x120),param_2);
    if (bVar3) {
      *(undefined1 *)((longlong)&this->field_0x20 + 1) = 1;
    }
    UpdateFocusElementForItemRemoved(this,param_1);
    if (*(int *)&this->field_0x38 == 3) {
      ShiftLeftIfAfterItemInSameGroup
                (this,param_1,(GroupedDataSetPosition *)((longlong)&this->field_0x38 + 4));
    }
    this_00 = (ListView *)*puVar1;
    iVar2 = *(int *)((longlong)&this_00->field_0x1d0 + 4);
    if ((iVar2 == 3) || (iVar2 == 4)) {
      if (*(int *)param_1 == *(int *)&this_00->field_0x1d8) {
        PicList::ListView::ClearMouseDownInfo(this_00);
      }
      else {
        ShiftLeftIfAfterItemInSameGroup
                  (this,param_1,(GroupedDataSetPosition *)&this_00->field_0x1d8);
      }
    }
    *(undefined1 *)(*puVar1 + 0x249) = 0;
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::Reset
// Address: 18008a9f4   Size: 110 bytes
// Mangled: ?Reset@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicListPrivate::ListViewInternalDataSetNotify::Reset(void) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::Reset(ListViewInternalDataSetNotify *this)

{
  if (((ListView *)this->field_0x18 != (ListView *)0x0) && (this->field_0x30 != 0)) {
    if (*(char *)((longlong)&this->field_0x20 + 1) != '\0') {
      PicList::ListView::UpdateSelectionData((ListView *)this->field_0x18);
    }
    PicList::ListView::EnableSelectionNotify
              ((ListView *)this->field_0x18,*(bool *)((longlong)&this->field_0x20 + 4),0);
    *(undefined1 *)(this->field_0x18 + 0x24a) = *(undefined1 *)((longlong)&this->field_0x20 + 2);
  }
  *(undefined2 *)&this->field_0x20 = 0;
  *(undefined1 *)((longlong)&this->field_0x20 + 2) = 0;
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x30);
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((longlong)&this->field_0x38 + 4) = 0xffffffff;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::ShiftDownIfAtOrBelowGroup
// Address: 18008aa6c   Size: 129 bytes
// Mangled: ?ShiftDownIfAtOrBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXKAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::ShiftDownIfAtOrBelowGroup(unsigned long,struct
   DataStructs::GroupedDataSetPosition & __ptr64) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::ShiftDownIfAtOrBelowGroup
          (ListViewInternalDataSetNotify *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  uint uVar2;
  uint local_res8 [8];
  
  this_00 = (GroupedDataSet *)this->field_0x30;
  if (this_00 == (GroupedDataSet *)0x0) {
    return;
  }
  uVar2 = *(uint *)param_2;
  if (uVar2 >> 0x12 < param_1) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition(this_00,param_2);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_2 = 0xffffffff;
    return;
  }
  if (uVar2 >> 0x12 < 0x3fff) {
    local_res8[0] = (uVar2 & 0xfffc0000) + 0x40000 | uVar2 & 0x3ffff;
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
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
// PicListPrivate::ListViewInternalDataSetNotify::ShiftLeftIfAfterItemInSameGroup
// Address: 18008aaf4   Size: 23 bytes
// Mangled: ?ShiftLeftIfAfterItemInSameGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@AEAU34@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::ShiftLeftIfAfterItemInSameGroup(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct DataStructs::GroupedDataSetPosition &
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::ShiftLeftIfAfterItemInSameGroup
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1,
          GroupedDataSetPosition *param_2)

{
  if ((GroupedDataSet *)this->field_0x30 != (GroupedDataSet *)0x0) {
    DataStructs::ShiftLeftIfAfterItemInSameGroup((GroupedDataSet *)this->field_0x30,param_1,param_2)
    ;
  }
  return;
}

// ==========================================================================
// PicListPrivate::ListViewInternalDataSetNotify::ShiftRightIfAfterItemInSameGroup
// Address: 18008ab14   Size: 135 bytes
// Mangled: ?ShiftRightIfAfterItemInSameGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@AEAU34@@Z
// ==========================================================================
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::ShiftRightIfAfterItemInSameGroup(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct DataStructs::GroupedDataSetPosition &
   __ptr64) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::ShiftRightIfAfterItemInSameGroup
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1,
          GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  uint uVar2;
  uint local_res8 [2];
  
  this_00 = (GroupedDataSet *)this->field_0x30;
  if (this_00 == (GroupedDataSet *)0x0) {
    return;
  }
  local_res8[0] = *(uint *)param_2;
  if ((((local_res8[0] ^ *(uint *)param_1) & 0xfffc0000) != 0) ||
     ((local_res8[0] & 0x3ffff) < (*(uint *)param_1 & 0x3ffff))) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition(this_00,param_2);
    if (bVar1) {
      return;
    }
    *(undefined4 *)param_2 = 0xffffffff;
    return;
  }
  if ((local_res8[0] & 0x3ffff) < 0x3ffff) {
    local_res8[0] = (local_res8[0] + 1 ^ local_res8[0]) & 0x3ffff ^ local_res8[0];
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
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
// PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup
// Address: 18008aba4   Size: 78 bytes
// Mangled: ?ShiftUpIfBelowGroup@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXKAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: void __cdecl PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup(unsigned
   long,struct DataStructs::GroupedDataSetPosition & __ptr64) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::ShiftUpIfBelowGroup
          (ListViewInternalDataSetNotify *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if ((GroupedDataSet *)this->field_0x30 != (GroupedDataSet *)0x0) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0x30,param_2)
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
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded
// Address: 18008abfc   Size: 175 bytes
// Mangled: ?UpdateFocusElementForGroupAdded@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded(unsigned long)
   __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupAdded
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = this->field_0x18;
  if (*(char *)(lVar2 + 0x108) != '\0') {
    if (*(char *)(lVar2 + 0x109) == '\0') {
      ShiftDownIfAtOrBelowGroup(this,param_1,(GroupedDataSetPosition *)(lVar2 + 0x110));
      lVar2 = this->field_0x18;
      if (*(int *)(lVar2 + 0x110) == _kInvalidGroupedDataSetPosition) {
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0;
        *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
      }
    }
    else if (param_1 <= *(uint *)(lVar2 + 0x10c)) {
      uVar1 = *(uint *)(lVar2 + 0x10c) + 1;
      if (uVar1 < *(uint *)(this->field_0x30 + 0x90)) {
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
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved
// Address: 18008acb4   Size: 456 bytes
// Mangled: ?UpdateFocusElementForGroupRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXK@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved(unsigned long)
   __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForGroupRemoved
          (ListViewInternalDataSetNotify *this,ulong param_1)

{
  uint uVar1;
  ListView *this_00;
  longlong lVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  ulong local_res8 [2];
  
  bVar4 = PicList::ListView::IsValidFocusedElement
                    ((ListView *)this->field_0x18,
                     (ListViewFocusedElement *)&((ListView *)this->field_0x18)->field_0x108);
  if (bVar4) {
    this_00 = (ListView *)this->field_0x18;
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
        bVar4 = PicList::ListView::GetPrevNextGroupWithVisibleItem
                          (this_00,true,uVar1 + 1,local_res8);
        uVar3 = local_res8[0];
        if (bVar4) {
          uVar5 = DataStructs::GroupedDataSet::NumItemsInGroup
                            (*(GroupedDataSet **)(this->field_0x18 + 0xa8),local_res8[0]);
          lVar2 = this->field_0x18;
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
             (bVar4 = PicList::ListView::GetPrevNextGroupWithVisibleItem
                                ((ListView *)this->field_0x18,false,uVar1 + 1,local_res8),
             uVar3 = local_res8[0], bVar4)) {
            uVar5 = PicList::ListView::GetIndexForLastRowInGroup
                              ((ListView *)this->field_0x18,local_res8[0],
                               *(ulong *)((longlong)&((ListView *)this->field_0x18)->field_0x100 + 4
                                         ));
            lVar2 = this->field_0x18;
            *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
            *(undefined2 *)(lVar2 + 0x108) = 1;
            *(ulong *)(lVar2 + 0x110) = uVar5 & 0x3ffff | uVar3 << 0x12;
            return;
          }
          if (*(uint *)(this->field_0x30 + 0x90) <= param_1 + 1) {
            lVar2 = this->field_0x18;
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
      ShiftUpIfBelowGroup(this,param_1,(GroupedDataSetPosition *)&this_00->field_0x110);
      lVar2 = this->field_0x18;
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
// PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved
// Address: 18008ae84   Size: 189 bytes
// Mangled: ?UpdateFocusElementForItemRemoved@ListViewInternalDataSetNotify@PicListPrivate@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl
   PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved(struct
   DataStructs::GroupedDataSetPosition const & __ptr64) __ptr64 */

void __thiscall
PicListPrivate::ListViewInternalDataSetNotify::UpdateFocusElementForItemRemoved
          (ListViewInternalDataSetNotify *this,GroupedDataSetPosition *param_1)

{
  uint uVar1;
  longlong lVar2;
  ListView *this_00;
  bool bVar3;
  
  bVar3 = PicList::ListView::IsValidFocusedElement
                    ((ListView *)this->field_0x18,
                     (ListViewFocusedElement *)&((ListView *)this->field_0x18)->field_0x108);
  if (((bVar3) && (lVar2 = this->field_0x18, *(char *)(lVar2 + 0x108) != '\0')) &&
     (*(char *)(lVar2 + 0x109) == '\0')) {
    uVar1 = *(uint *)(lVar2 + 0x110);
    ShiftLeftIfAfterItemInSameGroup(this,param_1,(GroupedDataSetPosition *)(lVar2 + 0x110));
    this_00 = (ListView *)this->field_0x18;
    if (*(uint *)&this_00->field_0x110 == _kInvalidGroupedDataSetPosition) {
      *(undefined4 *)&this_00->field_0x110 = 0xffffffff;
      *(undefined2 *)&this_00->field_0x108 = 0;
      *(undefined4 *)((longlong)&this_00->field_0x108 + 4) = 0xffffffff;
    }
    else {
      bVar3 = PicList::ListView::IsGroupExpanded(this_00,*(uint *)&this_00->field_0x110 >> 0x12);
      if (!bVar3) {
        lVar2 = this->field_0x18;
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        *(undefined2 *)(lVar2 + 0x108) = 0x101;
        *(uint *)(lVar2 + 0x10c) = uVar1 >> 0x12;
      }
    }
  }
  return;
}

